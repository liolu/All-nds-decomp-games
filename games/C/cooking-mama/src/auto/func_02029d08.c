/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020197fc();
s64 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
s32 func_02027ee8();
s32 func_0201f4a0();
s32 func_0201955c();
s32 func_0201f4ec();
void func_0202dd68();
M2C_UNK func_0202b1a0();                      /* extern */
extern s32 data_020d4ef8;
extern s32 data_020d4efc;
extern M2C_UNK data_020d4fb8;
extern M2C_UNK data_020d5020;
extern M2C_UNK data_020d5088;

void func_02029d08(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s64 temp_ret;
    void *temp_r0;

    temp_r4   = func_020197fc(arg0, arg1, arg2);
    temp_ret  = func_0202f368();
    temp_r0   = (void *) temp_ret;
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            M2C_FIELD(temp_r0, s32 *, 0x58) = func_0202b024(1, &data_020d4fb8, 0x11, -1, 0);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x58), 0x80, 0x6C, 0x28);
            M2C_FIELD(temp_r0, s32 *, 0x5C) = func_0202b024(1, &data_020d5020, 0x1E, -1, 1);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x5C), 0x80, 0x26, 0x28);
            M2C_FIELD(temp_r0, s32 *, 0x60) =
                func_0202b024(1, &data_020d5020, func_02027ee8(M2C_FIELD(temp_r4, s32 *, 0x10)) + 2, -1, 1);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x60), 0x80, 0x26, 0x26);
            M2C_FIELD(temp_r0, s32 *, 0x20) = -1;
            return;
        case -1:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) <= 7) {
                return;
            }
            temp_r6 = func_0201f4a0(0x33, (s32) (temp_ret >> 32));
            M2C_FIELD(temp_r6, s32 *, 0x18) =
                (s32) M2C_FIELD((void *) func_0201955c(func_02027ee8(M2C_FIELD(temp_r4, s32 *, 0x10))), s32 *, 0xC);
            func_0201f4ec(0x33, &data_020d5088);
            M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20) = 1;
            return;
        case 1:
            if ((data_020d4efc == 3) && (data_020d4ef8 == 0)) {
                M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
                if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) > 0x11) {
                    func_0202dd68(3);
                }
            }
            if (data_020d4efc != 5) {
                return;
            }
            if (data_020d4ef8 == 0) {
                M2C_FIELD(temp_r0, s32 *, 0x20) = 0x63;
            }
            return;
        case 99:
            func_0202b1a0(temp_r0 + 0x58);
            func_0202b1a0(temp_r0 + 0x5C);
            func_0202b1a0(temp_r0 + 0x60);
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            return;
    }
}
