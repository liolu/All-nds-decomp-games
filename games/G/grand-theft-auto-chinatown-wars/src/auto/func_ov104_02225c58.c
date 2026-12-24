/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                                /* extern */
M2C_UNK func_020a723c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b89f4();                         /* extern */
M2C_UNK func_ov104_02221d44();                   /* extern */
s32 func_ov104_02225be8();                       /* extern */
s32 func_ov104_02225bec();                  /* extern */
M2C_UNK func_ov104_02225d10();              /* extern */
M2C_UNK func_ov104_02225d4c();                   /* extern */

void func_ov104_02225c58(s32 arg0) {
    if (func_020a74d8(arg0 + 0x12C) != 0) {
        func_020ad194(arg0 + 0x12C);
    }
    if (func_020a74d8(arg0 + 0x124) != 0) {
        func_ov104_02221d44(arg0 + 0x24);
        func_020b89f4(arg0 + 0x124);
        func_020b8618(arg0 + 0x124, 0);
    }
    func_ov104_02225bec(arg0 + 0x208, func_ov104_02225be8(arg0 + 0x208) - 1);
    if (func_020a74d8() != 0) {
        func_ov104_02225bec(arg0 + 0x208, func_ov104_02225be8(arg0 + 0x208) - 1);
        if (func_020a6f30() != 0) {
            func_020a723c(func_ov104_02225bec(arg0 + 0x208, func_ov104_02225be8(arg0 + 0x208) - 1), 0);
        }
    }
    func_ov104_02225d10(arg0, 0);
    func_ov104_02225d4c(arg0 + 0xE0);
}
