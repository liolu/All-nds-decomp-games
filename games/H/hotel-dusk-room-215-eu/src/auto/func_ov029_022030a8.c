#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_020087e4(); /* extern */
M2C_UNK func_02027280();                         /* extern */
M2C_UNK func_02027334(); /* extern */
M2C_UNK func_020274f4();                /* extern */
M2C_UNK func_020804f4(); /* extern */
M2C_UNK func_02080680(); /* extern */
extern M2C_UNK data_02100cf8;
extern M2C_UNK data_ov029_02203794;
extern M2C_UNK data_ov029_022037b8;
extern M2C_UNK data_ov029_022037dc;

void func_ov029_022030a8(void *arg0) {
    s32 sp10[68];

    func_02027280(arg0 + 0xC);
    func_02027334(arg0 + 0xC, 0x27, 5, 0, -1);
    func_020274f4(arg0 + 0xC, -1);
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0x100;
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov029_02203794, &data_ov029_022037b8);
    M2C_FIELD(arg0, s32 *, 0x2AC) = func_020087e4(&data_02100cf8, &data_ov029_022037dc, sp10);
    func_01ff98f8(sp10);
    func_020804f4(arg0 + 0x2B0, 0, M2C_FIELD(arg0, s32 *, 0x2AC), 0, 0);
    func_02080680(arg0 + 0x2B0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2AA), 0, 1, 0);
    func_01ff987c(sp10);
}
