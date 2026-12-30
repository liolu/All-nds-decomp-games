#include "m2c.h"
typedef struct CheckpointDeck {
    s8 b[16];
} CheckpointDeck;
extern CheckpointDeck gScenario83CheckpointDeck;
s32 CalRnd();

void Scenario83_ShuffleCheckpoints(s32 *campX, s32 *campZ, s32 *campCameraArg) {
    CheckpointDeck deck = gScenario83CheckpointDeck;
    s32 i;
    s32 j;
    s8 tmp;
    s8 *cards;
    s32 other;
    s8 *card;
    card  = deck.b;
    cards = card;
    for (j = 0; j < 16; j++) {
        other        = CalRnd() % 16;
        tmp          = *card;
        *card        = cards[other];
        cards[other] = tmp;
        card++;
    }
    for (i = 0; i < 8; cards++, i++) {
        switch (*cards) {
            case 0:
                campX[i]         = 7;
                campZ[i]         = 1;
                campCameraArg[i] = 750;
                break;
            case 1:
                campX[i]         = 16;
                campZ[i]         = 5;
                campCameraArg[i] = 1050;
                break;
            case 2:
                campX[i]         = 22;
                campZ[i]         = 6;
                campCameraArg[i] = 750;
                break;
            case 3:
                campX[i]         = 27;
                campZ[i]         = 5;
                campCameraArg[i] = 1050;
                break;
            case 4:
                campX[i]         = 33;
                campZ[i]         = 0;
                campCameraArg[i] = 1050;
                break;
            case 5:
                campX[i]         = 10;
                campZ[i]         = 12;
                campCameraArg[i] = 450;
                break;
            case 6:
                campX[i]         = 9;
                campZ[i]         = 23;
                campCameraArg[i] = 150;
                break;
            case 7:
                campX[i]         = 8;
                campZ[i]         = 27;
                campCameraArg[i] = 750;
                break;
            case 8:
                campX[i]         = 33;
                campZ[i]         = 19;
                campCameraArg[i] = 1050;
                break;
            case 9:
                campX[i]         = 26;
                campZ[i]         = 28;
                campCameraArg[i] = 450;
                break;
            case 10:
                campX[i]         = 8;
                campZ[i]         = 33;
                campCameraArg[i] = 150;
                break;
            case 11:
                campX[i]         = 15;
                campZ[i]         = 34;
                campCameraArg[i] = 450;
                break;
            case 12:
                campX[i]         = 16;
                campZ[i]         = 38;
                campCameraArg[i] = 1050;
                break;
            case 13:
                campX[i]         = 32;
                campZ[i]         = 29;
                campCameraArg[i] = 1050;
                break;
            case 14:
                campX[i]         = 18;
                campZ[i]         = 16;
                campCameraArg[i] = 150;
                break;
            case 15:
                campX[i]         = 22;
                campZ[i]         = 16;
                campCameraArg[i] = 450;
                break;
            default:
                campX[i]         = 7;
                campZ[i]         = 1;
                campCameraArg[i] = 750;
                break;
        }
    }
}
