/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202461c(); /* extern */
M2C_UNK func_02053590();                      /* extern */
M2C_UNK func_020537c8();                      /* extern */
s32 func_020557a8();                           /* extern */

void func_0201d5b8(void *arg0) {
    s32 *temp_r1_4;
    s32 *temp_r1_5;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    void *temp_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6EC);
    switch (temp_r1) {                              /* switch 1; irregular */
        case 0x76F7AE52:                                /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x34);
            if (temp_r1_2 <= 0x19A) {
                if (temp_r1_2 < 0x19A) {
                    if (temp_r1_2 <= 0x13D) {
                        if ((temp_r1_2 < 0x13D) && (temp_r1_2 != 0x78)) {

                        } else {
                            goto block_16;
                        }
                    } else if (temp_r1_2 != 0x172) {

                    } else {
                        goto block_16;
                    }
                } else {
                    goto block_16;
                }
            } else if (temp_r1_2 <= 0x1DF) {
                if ((temp_r1_2 < 0x1DF) && (temp_r1_2 != 0x1C3)) {

                } else {
                    goto block_16;
                }
            } else if (temp_r1_2 == 0x1FB) {
            block_16:
                func_0202461c(1, 4, 0x7F, 0);
            }
            break;
        case 0x9580D497:                                /* switch 1 */
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
            switch (temp_r0) {                          /* switch 2; irregular */
                case 0xE0:                                  /* switch 2 */
                    func_0202461c(1, 4, 0x7F, 0);
                    break;
                case 0x174:                                 /* switch 2 */
                    func_0202461c(2, 4, 0x7F, 0);
                    break;
            }
            break;
        case 0x6F1E8535:                                /* switch 1 */
            temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x34);
            if ((temp_r1_3 == 0x78) || (temp_r1_3 == 0x182) || (temp_r1_3 == 0x1DD)) {
                func_0202461c(1, 4, 0x7F, 0);
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    if (func_020557a8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6E0), s32 **, 0x44)) != 0) {
        temp_r1_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6E0), s32 **, 0x44);
        *temp_r1_4 &= ~4;
        temp_r5 = M2C_FIELD(arg0, void **, 0x6E0);
        if (temp_r5 != NULL) {
            func_02053590(temp_r5);
            func_020537c8(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x20) = 0xE;
        return;
    }
    temp_r1_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6E0), s32 **, 0x44);
    *temp_r1_5 |= 4;
}
