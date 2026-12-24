/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_02001420(M2C_UNK);                     /* extern */
M2C_UNK func_0200762c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02008f98();                                /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0203f4b4();                            /* extern */
M2C_UNK func_0203f4c8();                            /* extern */
s32 func_02045ef4();                                /* extern */
M2C_UNK func_02045f24();                            /* extern */
s32 func_02045f5c(s32);                             /* extern */
s32 func_02045fc8();                                /* extern */
M2C_UNK func_020460f0();                            /* extern */
M2C_UNK func_020461c4();                            /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */

s32 func_0204b7d4(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = func_02008f98() & 1;
    if (temp_r0 != 0) {
        if (func_02045f5c(temp_r0) != 0) {
            temp_r0_2 = func_02045ef4();
            switch (temp_r0_2) {                    /* switch 1; irregular */
                case 1:                                 /* switch 1 */
                    func_0203f4c8();
                    func_0200f684(0, 0);
                    func_0200762c(3, 0, 1, 1);
                    return 2;
                case 2:                                 /* switch 1 */
                    func_0203f4b4();
                    func_0200f684(0, 0);
                    func_0200762c(3, 0, 1, 1);
                    return 2;
                default:                                /* switch 1 */
                case 0:                                 /* switch 1 */
                    func_0200f684(0, 3);
                    func_02045f24();
                    func_020a4c94(0x0400006C, 0);
                    func_02001420(0);
                    return 1;
            }
        } else {
            if (func_02045fc8() != 0) {
                func_0200f684(0, 0xC);
            }
            goto block_11;
        }
    } else {
    block_11:
        if (func_02001230(1) != 0) {
            temp_r0_3 = func_02045ef4();
            switch (temp_r0_3) {                    /* switch 2; irregular */
                case 1:                                 /* switch 2 */
                    func_0203f4c8();
                    func_0200f684(0, 0);
                    func_0200762c(3, 0, 1, 1);
                    return 2;
                case 2:                                 /* switch 2 */
                    func_0203f4b4();
                    func_0200f684(0, 0);
                    func_0200762c(3, 0, 1, 1);
                    return 2;
                default:                                /* switch 2 */
                case 0:                                 /* switch 2 */
                    func_0200f684(0, 3);
                    func_02045f24();
                    func_020a4c94(0x0400006C, 0);
                    func_02001420(0);
                    return 1;
            }
        } else {
            if (func_02001230(2) != 0) {
                func_0200f684(0, 3);
                func_02045f24();
                func_020a4c94(0x0400006C, 0);
                func_02001420(0);
                return 1;
            }
            if (func_02001230(0x40) != 0) {
                func_0200f684(0, 0xC);
                func_020461c4();
            }
            if (func_02001230(0x80) != 0) {
                func_0200f684(0, 0xC);
                func_020460f0();
            }
            if (func_020011dc(0x40) != 0) {
                func_0200f684(0, 0xC);
                func_020461c4();
            }
            if (func_020011dc(0x80) != 0) {
                func_0200f684(0, 0xC);
                func_020460f0();
            }
            return 0;
        }
    }
}
