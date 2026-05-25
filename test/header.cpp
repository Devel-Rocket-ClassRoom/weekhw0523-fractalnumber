#include <iostream>
#include <cstdlib>
#include <time.h>
#include <stdio.h>
#include "header.h"


void Homework02_Run()
{
	int originnumber = 0;
	int calnum = 0;
	int divcount = 0;
	int sum = 0;
	int sumresult = 0;

	printf("자리수 연산을 할 0 이상의 정수를 입력해주세요. ");

	while (true) // 일단 반복실행은 계속 돌림
	{
		if ((std::cin >> originnumber) && originnumber >= 0) // 올바른 입력조건
		{
			break;
		}

		printf("입력이 잘못되었습니다. 0 이상의 정수를 입력해주세요. "); // 실패시

		std::cin.clear();
		std::cin.ignore(10000, '\n');
	}

	calnum = abs(originnumber); // 절대값으로 바꿔도 각 자리의 숫자는 변하지 않으므로...


	if (calnum > 0)
	{
		while (calnum > 0)
		{
			calnum = (calnum / 10);
			divcount += 1;
		}
	}
	else if (calnum == 0)
	{
		divcount = 1;
		sumresult = 0;
	}

	calnum = abs(originnumber); // 절대값으로 바꿔도 각 자리의 숫자는 변하지 않으므로...

	while (calnum > 0)
	{
		sum = (calnum % 10);
		sumresult += sum;
		calnum = (calnum / 10);
	}

	printf("\n\n입력한 수의 자리수는 [%d]개 입니다.\n", divcount);
	printf("입력한 수의 자리수의 합은 [%d] 입니다.\n", sumresult);

	return;
}

void Homework03_Run()
{
	int playervalue = 10000;
	int betvalue = 0;

	int jackpotnum1 = 0;
	int jackpotnum2 = 0;
	int jackpotnum3 = 0;

	int dummyinput = 0;

	while (playervalue > 100)
	{
		system("cls");

		printf("------------------------- 슬롯 머신 -------------------------");
		printf("\n\n\n\n\n");

		printf("금액을 베팅하세요. 최소 100 이상의 금액을 걸어야 합니다.");
		printf("\n");
		printf("내 금액 : [%d]", playervalue);

		while (true)
		{
			if ((std::cin >> betvalue) && betvalue >= 100)
			{
				break;
			}

			printf("입력이 잘못되었습니다. 100 이상의 정수를 입력해주세요. ");

			std::cin.clear();
			std::cin.ignore(10000, '\n');
		}

		playervalue -= betvalue; // 금액 차감

		printf("\n\n\n\n\n");

		jackpotnum1 = (rand() % 10);
		jackpotnum2 = (rand() % 10);
		jackpotnum3 = (rand() % 10);

		if ((jackpotnum1 == 7) && (jackpotnum2 == 7) && (jackpotnum3 == 7))
		{
			printf("------추첨 결과------\n\n");
			printf("[%d]	[%d]	[%d]\n\n\n", jackpotnum1, jackpotnum2, jackpotnum3);

			playervalue += (betvalue * 10000);

			printf("축하합니다! 777을 맞추어 베팅 금액의 10000배를 획득하였습니다.");
		}
		else if ((jackpotnum1 == jackpotnum2) && (jackpotnum1 == jackpotnum3) && (jackpotnum2 == jackpotnum3))
		{
			printf("------추첨 결과------\n\n");
			printf("[%d]	[%d]	[%d]\n\n\n", jackpotnum1, jackpotnum2, jackpotnum3);

			playervalue += (betvalue * 50);

			printf("베팅 금액의 50배를 획득하였습니다.");
		}
		else
		{
			printf("------추첨 결과------\n\n");
			printf("[%d]	[%d]	[%d]\n\n\n", jackpotnum1, jackpotnum2, jackpotnum3);

			printf("꽝입니다. 다음 번엔 좀 더 좋은 결과가 나올지도..?");
		}
		if (playervalue <= 100)
		{
			printf("\n\n\n플레이어의 소지금이 부족하여 게임을 종료합니다.");
		}

		jackpotnum1 = 0;
		jackpotnum2 = 0;
		jackpotnum3 = 0;

		printf("\n\n계속하려면 아무 키나 누르세요.");

		std::cin >> dummyinput;
		std::cin.clear();
		std::cin.ignore(10000, '\n');

	}
	return;
}

void Homework04_Run()
{
	int playervalue = 10000;
	int betvalue = 0;

	int arraypos1 = 0;
	int arraypos2 = 0;
	int arraypos3 = 0; // 추가 뽑기용

	char player_pick1 = 0;
	char player_pick2 = 0; // 추가 뽑기용

	char card_array[12] = { 'A','B','C','D','E','F','G','H','I','J','K','X' };

	int multi_applied = 1; // 도전할지 안할지 물어보는것. 1은 안함, 2는 도전
	int bet_multiplier = 1;

	int dummyinput = 0;


	system("cls");



	while (playervalue > 100)

	{
		system("cls");

		printf("------------------------- 도둑 잡기 -------------------------");
		printf("\n\n\n");

		printf("게임 목표 : 당신은 딜러가 고르는 카드를 골라 조커를 뽑아야 합니다.\n\n");

		for (int i = 0; i < (sizeof(card_array) / sizeof(char)); i++)
		{
			printf("[%c] ", card_array[i]);
		}

		printf("\n(※참고 : X는 조커입니다.)");


		printf("\n\n\n금액을 베팅하세요. 최소 100 이상의 금액을 걸어야 합니다.");
		printf("\n");
		printf("내 금액 : [%d]", playervalue);

		while (true)
		{
			if ((std::cin >> betvalue) && betvalue >= 100)
			{
				playervalue -= betvalue;

				break;
			}

			printf("입력이 잘못되었습니다. 100 이상의 정수를 입력해주세요. ");

			std::cin.clear();
			std::cin.ignore(10000, '\n');
		}


		arraypos1 = rand() % (sizeof(card_array) / sizeof(char)); // (배열) 0에서 11사이.
		do
		{
			arraypos2 = rand() % (sizeof(card_array) / sizeof(char));
		} while (arraypos2 == arraypos1);


		printf("\n\n딜러가 위 목록의 카드 중 2장을 뽑았습니다.\n아무 키나 누르면 그중 1장의 카드를 뽑습니다.");

		std::cin >> dummyinput;
		std::cin.clear();
		std::cin.ignore(10000, '\n');

		player_pick1 = card_array[arraypos1];
		player_pick2 = card_array[arraypos2]; // 추가금내고 뽑을때 유효

		printf("\n\n");

		printf("당신은 [%c] 를 뽑았습니다.", player_pick1);

		if (player_pick1 == card_array[(sizeof(card_array) / sizeof(char)) - 1])
		{
			printf("조커를 뽑았으므로 플레이어의 승리입니다. 베팅 금액의 2배를 지급받습니다.");
			playervalue += (betvalue * 2);
		}
		else
		{
			printf("\n\n 아까 걸었던 베팅금액의 2배 더 지불하고 1장을 더 뽑을 수 있습니다.");
			printf("\n 다음 판을 계속하기 - 1 입력  ,  추가금 지불하기 - 2 입력 :  ");

			while (true)
			{
				std::cin >> multi_applied;

				if (multi_applied == 2) // 돈 추가로 지불
				{
					if (playervalue >= (betvalue * 2))
					{
						playervalue = playervalue - (betvalue * 2);
						betvalue = (betvalue * 3);

						break;
					}
					else
					{
						printf("\n돈이 부족합니다. 추가금을 지불하지 않습니다.");
						multi_applied = 1;
						break;
					}
				}
				else if (multi_applied == 1) // 돈 미지불하고 다음판
				{
					break;
				}
				printf("\n\n입력이 잘못되었습니다. 1이나 2를 입력해주세요.");

				std::cin.clear();
				std::cin.ignore(10000, '\n');
			}

			if (multi_applied == 2)
			{
				printf("\n\n");

				printf("당신은 [%c] 를 1장 더 뽑았습니다.", player_pick2);

				if (player_pick2 == card_array[(sizeof(card_array) / sizeof(char))])
				{
					printf("조커를 뽑았으므로 플레이어의 승리입니다. 베팅 금액의 2배를 지급받습니다.");
					playervalue += (betvalue * 2);
				}
				else
				{
					printf("\n\n2장의 카드 중 조커가 나오지 않았으므로 이번 판은 플레이어의 패배입니다.");
				}
			}

		}

		printf("\n\n계속하려면 아무 키나 누르세요.");

		std::cin >> dummyinput;
		std::cin.clear();
		std::cin.ignore(10000, '\n');



	}

	if (playervalue <= 100)
	{
		printf("\n\n\n소지금이 부족하여 게임을 종료합니다.");
	}

	return;
}

void Homework05_Run()

{

	const int MazeHsize = 20;
	const int MazeVsize = 10;

	int arraymaze[MazeVsize][MazeHsize] = {
		{1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
		{2,0,1,0,0,0,0,0,0,0,1,0,1,0,1,0,0,0,0,1},
		{1,0,1,0,1,1,1,1,1,0,1,0,0,0,1,1,1,1,0,1},
		{1,0,1,0,1,0,0,0,1,0,1,0,1,0,1,1,0,0,0,1},
		{1,0,1,0,1,1,1,0,1,0,1,0,1,0,0,0,0,1,0,1},
		{1,0,0,0,1,0,1,0,1,0,1,0,1,1,1,1,1,1,0,1},
		{1,1,1,1,1,0,1,0,0,0,1,0,0,0,0,1,0,0,0,1},
		{1,0,0,0,1,0,1,0,1,1,1,1,1,1,0,1,0,1,1,1},
		{1,0,1,0,0,0,0,0,0,0,0,0,0,0,0,1,0,0,0,3},
		{1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
	};

	// 위치관련 변수
	int startVpos = 0;
	int startHpos = 0;
	int endVpos = 0;
	int endHpos = 0;
	int playerVpos = 0;
	int playerHpos = 0;

	// 이동관련 변수
	int inputmove = 0;
	bool canmoveW = 0;
	bool canmoveA = 0;
	bool canmoveS = 0;
	bool canmoveD = 0;
	bool moveflag = 0; // 중복이동 방지용

	// 겉보기 치환용
	char pathway = '.';
	char wall = '#';
	char startpoint = 'S';
	char exitpoint = 'E';
	char playerpoint = 'P';

	int minigame_result = 0; // 미니게임 결과에 따라 미로 통과 도중 중단
	const int minigame_percent = 2; // 몬스터 전투 미니게임 출현확률 (%)


	// 시작점 구하는 부분
	for (int e = 0; e < MazeVsize; e++)
	{
		for (int f = 0; f < MazeHsize; f++)
		{
			if (arraymaze[e][f] == 2)
			{
				startVpos = e;
				startHpos = f;
			}
		};
	}

	// 끝점 구하는 부분
	for (int e = 0; e < MazeVsize; e++)
	{
		for (int f = 0; f < MazeHsize; f++)
		{
			if (arraymaze[e][f] == 3)
			{
				endVpos = e;
				endHpos = f;
			}
		};
	}


	// 시작부분에 플레이어 놓기
	playerVpos = startVpos;
	playerHpos = startHpos;
	arraymaze[playerVpos][playerHpos] = playerpoint;





	// 반복부

	while ((arraymaze[endVpos][endHpos] != arraymaze[playerVpos][playerHpos]) && ((minigame_result == 0) || (minigame_result == 1)))
	{

		printf("------미로 탈출------\n");

		// 1. 미로 출력 (선치환 후출력)

		// 미로 구성요소 문자변환
		for (int e = 0; e < MazeVsize; e++)
		{
			for (int f = 0; f < MazeHsize; f++)
			{
				if (arraymaze[e][f] == 0)
				{
					arraymaze[e][f] = pathway;
				}
			};
		}

		for (int e = 0; e < MazeVsize; e++)
		{
			for (int f = 0; f < MazeHsize; f++)
			{
				if (arraymaze[e][f] == 1)
				{
					arraymaze[e][f] = wall;
				}
			};
		}

		for (int e = 0; e < MazeVsize; e++)
		{
			for (int f = 0; f < MazeHsize; f++)
			{
				if (arraymaze[e][f] == 2)
				{
					arraymaze[e][f] = startpoint;
				}
			};
		}

		for (int e = 0; e < MazeVsize; e++)
		{
			for (int f = 0; f < MazeHsize; f++)
			{
				if (arraymaze[e][f] == 3)
				{
					arraymaze[e][f] = exitpoint;
				}
			};
		}

		for (int e = 0; e < MazeVsize; e++)
		{
			for (int f = 0; f < MazeHsize; f++)
			{
				if (arraymaze[e][f] == 4)
				{
					arraymaze[e][f] = playerpoint;
				}
			};
		}

		for (int e = 0; e < MazeVsize; e++)
		{
			for (int f = 0; f < MazeHsize; f++)
			{
				printf("%c", arraymaze[e][f]);
			};
			printf("\n");
		}


		// 2. 상하좌우에 따라 이동변수 제어

		if ((playerVpos != 0)) // 수직부가 제일 위가 아닐때 위쪽으로 이동가능여부 기록
		{
			if (arraymaze[playerVpos - 1][playerHpos] != wall) // 내 위쪽이 벽이 아니면?
			{
				canmoveW = true;
			}
			else
			{
				canmoveW = false;
			}
		}

		if ((playerVpos != (MazeVsize - 1))) // 수직부가 제일 아래가 아닐때 아래쪽으로 이동가능여부 기록
		{
			if (arraymaze[playerVpos + 1][playerHpos] != wall) // 내 아래쪽이 벽이 아니면?
			{
				canmoveS = true;
			}
			else
			{
				canmoveS = false;
			}
		}

		if ((playerHpos != 0)) // 수평부가 제일 왼쪽이 아닐때 왼쪽으로 이동가능여부 기록
		{
			if (arraymaze[playerVpos][playerHpos - 1] != wall) // 내 왼쪽이 벽이 아니면?
			{
				canmoveA = true;
			}
			else
			{
				canmoveA = false;
			}
		}

		if ((playerHpos != (MazeHsize))) // 수평부가 제일 오른쪽이 아닐때 오른쪽으로 이동가능여부 기록
		{
			if (arraymaze[playerVpos][playerHpos + 1] != wall) // 내 오른쪽이 벽이 아니면?
			{
				canmoveD = true;
			}
			else
			{
				canmoveD = false;
			}
		}

		// 3. 이동가능여부를 출력하고 이동방향 입력하기
		if (canmoveW == true)
		{
			printf("위쪽으로 이동-(1 입력) ,");
		}
		if (canmoveS == true)
		{
			printf("아래쪽으로 이동-(2 입력) ");
		}
		if (canmoveA == true)
		{
			printf("왼쪽으로 이동-(3 입력) ");
		}
		if (canmoveD == true)
		{
			printf("오른쪽으로 이동-(4 입력)");
		}


		std::cin >> inputmove;
		std::cin.clear();
		std::cin.ignore(10000, '\n');


		// 4. 이동 처리

		for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
		{
			for (int f = 0; f < MazeHsize; f++)
			{
				if (arraymaze[e][f] == playerpoint)
				{
					playerVpos = e;
					playerHpos = f;
				}
			};
		}

		moveflag = true;

		if ((canmoveW == true) && (moveflag == true) && (inputmove == 1)) // 위쪽이동 처리
		{
			if (arraymaze[playerVpos - 1][playerHpos] == arraymaze[startVpos][startHpos]) // 이동할 목표지점이 스타트 포인트일때
			{
				arraymaze[playerVpos - 1][playerHpos] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveW = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else if (arraymaze[playerVpos][playerHpos] == arraymaze[startVpos][startHpos]) // 이동 시작점이 스타트 포인트일때
			{
				arraymaze[playerVpos - 1][playerHpos] = playerpoint;
				arraymaze[playerVpos][playerHpos] = startpoint;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveW = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else if (arraymaze[playerVpos - 1][playerHpos] == arraymaze[endVpos][endHpos]) // 이동할 목표지점이 종료 포인트일때 (이동 시작점이 종료 포인트인 경우는 그대로 종료하므로 처리하지 않음.)
			{
				arraymaze[playerVpos - 1][playerHpos] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveW = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else // 길에서 길로 이동할 때
			{
				arraymaze[playerVpos - 1][playerHpos] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;
				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveW = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
		}
		else if ((canmoveS == true) && (moveflag == true) && (inputmove == 2)) // 아래쪽이동 처리
		{
			if (arraymaze[playerVpos + 1][playerHpos] == arraymaze[startVpos][startHpos]) // 이동할 목표지점이 스타트 포인트일때
			{
				arraymaze[playerVpos + 1][playerHpos] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveS = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else if (arraymaze[playerVpos][playerHpos] == arraymaze[startVpos][startHpos]) // 이동 시작점이 스타트 포인트일때
			{
				arraymaze[playerVpos + 1][playerHpos] = playerpoint;
				arraymaze[playerVpos][playerHpos] = startpoint;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveS = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else if (arraymaze[playerVpos + 1][playerHpos] == arraymaze[endVpos][endHpos]) // 이동할 목표지점이 종료 포인트일때 (이동 시작점이 종료 포인트인 경우는 그대로 종료하므로 처리하지 않음.)
			{
				arraymaze[playerVpos + 1][playerHpos] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveS = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else // 길에서 길로 이동할 때
			{
				arraymaze[playerVpos + 1][playerHpos] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;
				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveS = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
		}
		else if ((canmoveA == true) && (moveflag == true) && (inputmove == 3)) // 왼쪽이동 처리
		{
			if (arraymaze[playerVpos][playerHpos - 1] == arraymaze[startVpos][startHpos]) // 이동할 목표지점이 스타트 포인트일때
			{
				arraymaze[playerVpos][playerHpos - 1] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveA = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else if (arraymaze[playerVpos][playerHpos] == arraymaze[startVpos][startHpos]) // 이동 시작점이 스타트 포인트일때
			{
				arraymaze[playerVpos][playerHpos - 1] = playerpoint;
				arraymaze[playerVpos][playerHpos] = startpoint;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveA = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else if (arraymaze[playerVpos][playerHpos - 1] == arraymaze[endVpos][endHpos]) // 이동할 목표지점이 종료 포인트일때 (이동 시작점이 종료 포인트인 경우는 그대로 종료하므로 처리하지 않음.)
			{
				arraymaze[playerVpos][playerHpos - 1] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveA = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else // 길에서 길로 이동할 때
			{
				arraymaze[playerVpos][playerHpos - 1] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;
				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveA = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
		}
		else if ((canmoveD == true) && (moveflag == true) && (inputmove == 4)) // 오른쪽이동 처리
		{
			if (arraymaze[playerVpos][playerHpos + 1] == arraymaze[startVpos][startHpos]) // 이동할 목표지점이 스타트 포인트일때
			{
				arraymaze[playerVpos][playerHpos + 1] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveD = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else if (arraymaze[playerVpos][playerHpos] == arraymaze[startVpos][startHpos]) // 이동 시작점이 스타트 포인트일때
			{
				arraymaze[playerVpos][playerHpos + 1] = playerpoint;
				arraymaze[playerVpos][playerHpos] = startpoint;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveD = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}
			else if (arraymaze[playerVpos][playerHpos + 1] == arraymaze[endVpos][endHpos]) // 이동할 목표지점이 종료 포인트일때 (이동 시작점이 종료 포인트인 경우는 그대로 종료하므로 처리하지 않음.)
			{
				arraymaze[playerVpos][playerHpos + 1] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;

				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveD = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}

			}
			else // 길에서 길로 이동할 때
			{
				arraymaze[playerVpos][playerHpos + 1] = playerpoint;
				arraymaze[playerVpos][playerHpos] = pathway;
				for (int e = 0; e < MazeVsize; e++) // 플레이어의 위치 구하는 부분
				{
					for (int f = 0; f < MazeHsize; f++)
					{
						if (arraymaze[e][f] == playerpoint)
						{
							playerVpos = e;
							playerHpos = f;
						}
					}
				}
				canmoveD = false;
				moveflag = false;
				inputmove = 0;

				if (((rand() % 100) + 1) <= minigame_percent)
				{
					minigame_result = Homework05_Battle();
				}
			}



		}

		system("cls");

	}

	if (((minigame_result == 0) || (minigame_result == 1)) && (arraymaze[playerVpos][playerHpos] == arraymaze[endVpos][endHpos]))
	{
		printf("\n ★★★★★ 미로를 탈출하였습니다 ★★★★★\n\n\n");

	}
	else if ((minigame_result == 2) || (minigame_result == 3))
	{
		printf("\n ★★★★★ 몬스터로 인해 체력이 고갈되어 미로 탈출에 실패하였습니다 ★★★★★\n\n\n");

	}

	return;
}



int Homework05_Battle()
{


	int p_health = 100;
	int m_health = 100;
	int p_criti_multiplier = 1;
	int m_criti_multiplier = 1;

	bool attacked = false;

	int caused_p_damage = 0;
	int caused_m_damage = 0;

	int currentTurn = 0;

	int battleresult = 0;	// 1은 승리, 2는 패배, 3은 무승부



	while (battleresult == 0)
	{
		// 메인 프롬프트

		system("cls");

		printf("\n앗! 야생의 몬스터가 나타났다. 전투를 시작한다!\n\n");

		currentTurn += 1;

		printf("----------[%d]번째 턴----------\n\n\n", currentTurn);

		if (attacked == true)
		{
			printf("이전 턴에서 나는 [%d]의 데미지를 상대에게 입히고 몬스터는 나에게 [%d]의 데미지를 입혔다.\n\n", caused_p_damage, caused_m_damage);
		}


		printf("내 체력 = [%d] // 몬스터의 체력 = [%d]\n\n\n\n\n", p_health, m_health);
		printf("아무 키나 입력하면 공격을 1회 주고받습니다. 데미지는 5~15 사이로 결정되며 10%% 확률로 2배의 데미지를 입힙니다.\n");


		Homework05_Battle_Pause();


		// 크리티컬 처리부분

		if ((rand() % 10 + 1) == 1)
		{
			p_criti_multiplier = 2;
		}
		else
		{
			p_criti_multiplier = 1;
		}

		if ((rand() % 10 + 1) == 1)
		{
			m_criti_multiplier = 2;
		}
		else
		{
			m_criti_multiplier = 1;
		}

		// 데미지 계산

		caused_p_damage = ((rand() % 11 + 5) * p_criti_multiplier);
		caused_m_damage = ((rand() % 11 + 5) * m_criti_multiplier);

		p_health = p_health - caused_m_damage;
		m_health = m_health - caused_p_damage;

		p_criti_multiplier = 1;
		m_criti_multiplier = 1;

		attacked = true;

		if ((p_health > 0) && (m_health > 0)) // 둘다 체력 1이상이면 전투 속행
		{
			system("cls");
		}
		else if ((p_health > 0) && (m_health <= 0)) // 몬스터 체력이 0이하가 되면
		{
			m_health = 0; // 체력이 음수로 보이는 현상 방지

			printf("\n\n나는 [%d]의 데미지를 상대에게 입히고 몬스터는 나에게 [%d]의 데미지를 입혔다.", caused_p_damage, caused_m_damage);
			printf("\n\n내 체력 = [%d] // 몬스터의 체력 = [%d]", p_health, m_health);
			printf("\n\n몬스터 체력이 0 이하가 되어 내가 승리하였다. 계속하려면 아무 키나 입력하세요");

			battleresult = 1;

			Homework05_Battle_Pause();

		}
		else if ((p_health <= 0) && (m_health > 0)) // 내 체력이 0이하가 되면
		{
			p_health = 0; // 체력이 음수로 보이는 현상 방지

			printf("\n\n나는 [%d]의 데미지를 상대에게 입히고 몬스터는 나에게 [%d]의 데미지를 입혔다.", caused_p_damage, caused_m_damage);
			printf("\n\n내 체력 = [%d] // 몬스터의 체력 = [%d]", p_health, m_health);
			printf("\n\n내 체력이 0 이하가 되어 패배하였다. 계속하려면 아무 키나 입력하세요");

			battleresult = 2;

			Homework05_Battle_Pause();

		}
		else if ((p_health <= 0) && (m_health <= 0)) // 내 체력과 몬스터 체력이 동시에 0 이하가 되면
		{
			p_health = 0; // 체력이 음수로 보이는 현상 방지
			m_health = 0; // 체력이 음수로 보이는 현상 방지

			printf("\n\n나는 [%d]의 데미지를 상대에게 입히고 몬스터는 나에게 [%d]의 데미지를 입혔다.", caused_p_damage, caused_m_damage);
			printf("\n\n내 체력 = [%d] // 몬스터의 체력 = [%d]", p_health, m_health);
			printf("\n\n서로 더 이상 움직일 수 없을 정도로 치열하게 싸워 동시에 쓰러졌다. 계속하려면 아무 키나 입력하세요");

			battleresult = 3;

			Homework05_Battle_Pause();

		}

	}
	return battleresult;
}


void Homework05_Battle_Pause()
{
	int dummyinput = 0;

	std::cin >> dummyinput;
	std::cin.clear();
	std::cin.ignore(10000, '\n');
}