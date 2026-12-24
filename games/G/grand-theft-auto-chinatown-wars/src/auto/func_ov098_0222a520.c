/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020ad0b8();
void func_020a75ac();
void func_020ac40c();
void func_020a719c();
void func_020a71f4();
void func_020ad15c();
void func_020abffc();
s32 func_ov098_0222a62c();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_020ac300();
extern M2C_UNK data_021ebfe9;

void func_ov098_0222a520(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) == 0) {
        func_020bceb8((s32) sp0, (s32) &data_021ebfe9, 5, 0);
        func_020abc28(arg0 + 0x1C, (s32) sp0);
        func_02016c68((s32) sp0);
        func_020abd84(arg0 + 0x1C, arg1, 1);
        func_020abdb8(arg0 + 0x1C, arg2);
        func_020ad0b8(arg0 + 0x1C, 0x32, 0x32);
        func_020a75ac(arg0 + 0x1C, 0);
        func_020ac40c(arg0 + 0x1C, 0);
        func_020a719c(arg0 + 0x1C, 0);
        func_020a71f4(arg0 + 0x1C, 1);
        func_020ad15c(arg0 + 0x1C, 0, 0xB);
        switch (arg3) {                             /* irregular */
            case 0:
                func_020abffc(arg0 + 0x1C, 5, -1, 0);
                func_020ac2f0(arg0 + 0x1C, func_ov098_0222a62c(0x28));
                func_020ad218(arg0 + 0x1C, 0x14);
                func_020ad208(arg0 + 0x1C, 0x32);
                break;
            case 1:
                func_020abffc(arg0 + 0x1C, 8, -1, 0);
                func_020ac2f0(arg0 + 0x1C, func_ov098_0222a62c(0x3C));
                func_020ad218(arg0 + 0x1C, 0xF);
                func_020ad208(arg0 + 0x1C, 0x28);
                break;
        }
        func_020ac300(arg0 + 0x1C, 1);
    }
}
