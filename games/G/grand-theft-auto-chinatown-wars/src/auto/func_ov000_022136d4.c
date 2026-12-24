/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016c9c();               /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8e08();                 /* extern */
M2C_UNK func_020b95a8();                      /* extern */
s32 func_020bb0cc();                  /* extern */
M2C_UNK func_020c1cbc();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov000_0221687c;

void func_ov000_022136d4(void *arg0, void *arg1) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x21) != 0) {
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02002008(sp18, 0);
        func_02001c34(sp34, sp18, sp14, sp10);
        if ((func_02016c9c(arg0 + 0x2C, sp34) != 0) && (M2C_FIELD(arg1, s32 *, 0xC) == 7)) {
            func_02001ff8(sp1C, arg0 + 0x2C);
            func_020a2998(sp28, sp1C, arg1);
            func_020c1cbc(sp8, sp28);
            if (func_020bb0cc(sp8, 0x23) != 0) {
                if (func_02016cd0(arg0 + 0xD8) != 0) {
                    func_02016c80(arg0 + 0xD8);
                }
                if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
                    func_020a3b24(0, 1);
                    func_020ab69c(&data_021ebfe3);
                }
                M2C_FIELD(arg0, s8 *, 0x22) = 1;
                func_020b95a8(arg0);
                func_020b8e08(arg0, 1);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_0221687c));
                func_020b61e8(&data_021ebfe2, 0x1E, sp0);
                func_02002a58(sp0);
            }
        }
    }
}
