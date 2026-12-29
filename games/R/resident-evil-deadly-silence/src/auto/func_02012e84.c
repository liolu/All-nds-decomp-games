/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    u8 unk_14[0xd0];
    u8 unk_e4;
    s8 unk_e5;
    u8 unk_e6[0x5];
    s8 unk_eb;
} Obj;

void func_0201106c();

void func_02012e84(Unk2 *arg0, Obj *arg1) {
    u32 temp_ip;
    u8 temp_r0;

    arg1->unk_0c = 0;
    arg1->unk_0e = -0x1000;
    arg1->unk_10 = -0x4000;
    temp_ip      = ((Unk1 *) data_0213ad2c)->unk_09 - 6;
    switch (temp_ip) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            arg0->unk_05 = 0;
            arg1->unk_e5 = 0;
            arg1->unk_e4 = 0xA6;
            arg1->unk_08 = 0;
            if (((Unk1 *) data_0213ad2c)->unk_08 == 0) {
                arg1->unk_00 = 0x100000;
                arg1->unk_04 = 0x1B0000;
                arg1->unk_12 = 0xFFFFD99A;
            } else {
                arg1->unk_00 = 0x280000;
                arg1->unk_04 = 0x1B0000;
                arg1->unk_12 = 0x3000;
            }
            arg1->unk_eb = 1;
            break;
        case 7:                                         /* switch 1 */
            arg0->unk_05 = 0;
            arg1->unk_e5 = 1;
            arg1->unk_e4 = 0x32;
            if (((Unk1 *) data_0213ad2c)->unk_08 == 0) {
                arg1->unk_0e = 0;
            } else {
                arg1->unk_0e = -0x8000;
            }
            arg1->unk_00 = 0x190000;
            arg1->unk_04 = 0x154000;
            arg1->unk_08 = 0;
            arg1->unk_0c = 0;
            arg1->unk_10 = 0;
            break;
        case 8:                                         /* switch 1 */
            arg0->unk_05 = 0;
            arg1->unk_e5 = 2;
            arg1->unk_e4 = 0x32;
            arg1->unk_00 = 0x190000;
            arg1->unk_04 = 0x14A000;
            arg1->unk_08 = 0;
            arg1->unk_0c = 0;
            arg1->unk_0e = 0;
            arg1->unk_10 = 0;
            arg1->unk_12 = 0x3000;
            temp_r0      = ((Unk1 *) data_0213ad2c)->unk_08;
            switch (temp_r0) {                          /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 0:                                     /* switch 2 */
                    arg1->unk_0e = 0;
                    arg1->unk_08 = 0x50000;
                    break;
                case 1:                                     /* switch 2 */
                    arg1->unk_0c = -0x8000;
                    arg1->unk_0e = 0;
                    arg1->unk_08 = -0x50000;
                    break;
                case 2:                                     /* switch 2 */
                    arg1->unk_0e = -0x8000;
                    arg1->unk_08 = -0x50000;
                    break;
                case 3:                                     /* switch 2 */
                    arg1->unk_0c = -0x8000;
                    arg1->unk_0e = -0x8000;
                    arg1->unk_08 = 0x50000;
                    break;
            }
            break;
        case 4:                                         /* switch 1 */
            arg0->unk_05 = 0;
            arg1->unk_e5 = 3;
            arg1->unk_e4 = 0x14;
            arg1->unk_00 = 0x28A000;
            arg1->unk_04 = 0x154000;
            arg1->unk_08 = 0x8924;
            arg1->unk_0c = 0;
            arg1->unk_0e = 0;
            arg1->unk_10 = 0;
            break;
    }
    func_0201106c((s32) arg1);
}
