/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_02006890(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0200762c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02008f98();                                /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02058e70();                            /* extern */
M2C_UNK func_02058e84();                            /* extern */
M2C_UNK func_02058ee0(M2C_UNK);                     /* extern */
M2C_UNK func_0205d43c();                            /* extern */
s32 func_0205eb9c(s32);                             /* extern */
s32 func_0205ec20();                                /* extern */
M2C_UNK func_0205ecd8();                            /* extern */
M2C_UNK func_0205ed34();                            /* extern */
s32 func_0205ed6c();                                /* extern */
M2C_UNK func_0205ee30();                            /* extern */
M2C_UNK func_0205efac();                            /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */

void func_02059140(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = func_02008f98() & 1;
    if (temp_r0 != 0) {
        if (func_0205eb9c(temp_r0) != 0) {
            temp_r0_2 = func_0205ed6c();
            switch (temp_r0_2) {                    /* switch 1; irregular */
                case 1:                                 /* switch 1 */
                    func_02058e84();
                    func_0200f684(0, 0);
                    func_0200762c(3, 0, 1, 1);
                    func_02058ee0(9);
                    break;
                case 2:                                 /* switch 1 */
                    func_02058e70();
                    func_0200f684(0, 0);
                    func_0200762c(3, 0, 1, 1);
                    func_02058ee0(9);
                    break;
                default:                                /* switch 1 */
                case 0:                                 /* switch 1 */
                    func_0205d43c();
                    func_02006890(0x96, 0);
                    func_020a4c94(0x0400106C, 0);
                    func_0200f684(0, 3);
                    func_02058ee0(7);
                    func_0205efac();
                    func_0205ee30();
                    break;
            }
        } else if (func_0205ec20() != 0) {
            func_0200f684(0, 0xC);
        }
    }
    if (func_02001230(1) != 0) {
        temp_r0_3 = func_0205ed6c();
        switch (temp_r0_3) {                        /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_02058e84();
                func_0200f684(0, 0);
                func_0200762c(3, 0, 1, 1);
                func_02058ee0(9);
                break;
            case 2:                                     /* switch 2 */
                func_02058e70();
                func_0200f684(0, 0);
                func_0200762c(3, 0, 1, 1);
                func_02058ee0(9);
                break;
            default:                                    /* switch 2 */
            case 0:                                     /* switch 2 */
                func_0205d43c();
                func_02006890(0x96, 0);
                func_020a4c94(0x0400106C, 0);
                func_0200f684(0, 3);
                func_02058ee0(7);
                func_0205efac();
                func_0205ee30();
                break;
        }
    }
    if (func_02001230(2) != 0) {
        func_0205d43c();
        func_02006890(0x96, 0);
        func_020a4c94(0x0400106C, 0);
        func_0200f684(0, 3);
        func_02058ee0(7);
        func_0205efac();
        func_0205ee30();
    }
    if (func_02001230(0x40) != 0) {
        func_0200f684(0, 0xC);
        func_0205ed34();
    }
    if (func_02001230(0x80) != 0) {
        func_0200f684(0, 0xC);
        func_0205ecd8();
    }
    if (func_020011dc(0x40) != 0) {
        func_0200f684(0, 0xC);
        func_0205ed34();
    }
    if (func_020011dc(0x80) == 0) {
        return;
    }
    func_0200f684(0, 0xC);
    func_0205ecd8();
}
