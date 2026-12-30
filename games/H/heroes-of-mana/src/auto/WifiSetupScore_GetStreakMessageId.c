#include "m2c.h"

s32 WifiSetupScore_GetStreakMessageId(s32 streak) {
    switch (streak) {                                 /* irregular */
        case 1:
            return 0xCD;
        case 3:
            return 0xD3;
        case 5:
            return 0xD6;
        case 7:
            return 0xD9;
        case 10:
            return 0xDA;
        case 15:
            return 0xDB;
        case 20:
            return 0xDC;
        case 25:
            return 0xDD;
        case 35:
            return 0xDE;
        case 50:
            return 0xDF;
        default:
            return 0;
    }
}
