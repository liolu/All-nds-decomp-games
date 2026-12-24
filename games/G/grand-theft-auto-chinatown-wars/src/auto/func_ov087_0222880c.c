/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
void func_020b8bfc();
void func_020a71f4();
void func_020b7848();
void func_ov087_022288d0();
void func_ov087_02228ad8();
void func_ov087_02227b58();
void func_ov087_02228b64();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov087_0222af08;

void func_ov087_0222880c(s32 arg0, s32 arg1) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    switch (arg1) {                                 /* irregular */
        case 0:
            func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x2578, 0, 1, 0);
            func_020b785c(arg0 + 0x2570, sp10);
            func_02016c74(sp10);
            func_020a3818(sp18, &data_ov087_0222af08);
            func_020a6d30(arg0 + 0x2570, sp18, 0, 0);
            func_020b40d4(arg0 + 0x2570, 0);
            func_020b7cc0(arg0 + 0x2570, 0xC0);
            func_020b8bfc(arg0 + 0x2570, 0xC8);
            func_020a71f4(arg0 + 0x2570, 0);
            func_020b7848(sp8, arg0 + 0x2570);
            func_ov087_022288d0(arg0 + 0x25A0, sp8);
            func_02016c74(sp8);
            return;
        case 1:
            func_ov087_02228ad8(arg0 + 0x25A0);
            func_ov087_02227b58(arg0 + 0x25A0, 1);
            func_ov087_02228b64(arg0 + 0x25A0);
            return;
    }
}
