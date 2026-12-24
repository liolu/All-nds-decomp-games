/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020b4054();              /* extern */
M2C_UNK func_020b4124();              /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov106_0222106c(); /* extern */
extern M2C_UNK data_ov106_022265d0;

void func_ov106_02221cc0(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020b4054(sp8, arg0 + 0x34);
    func_ov106_0222106c(sp14, sp8, func_020b780c(0x14));
    func_020b4124(arg0 + 0x34, sp14);
    func_020b8618(arg0 + 0x34, 0);
    func_020ad0d0(arg0 + 0x44, 0, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_022265d0));
    func_020ace18(arg0 + 0x44, sp0);
    func_02002a58(sp0);
}
