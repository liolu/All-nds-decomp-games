/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 *func_ov024_022213bc();                 /* extern */
void *func_ov024_02221ce0();             /* extern */
M2C_UNK func_ov024_02222130(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_02226390;
extern M2C_UNK data_ov024_02226548;
extern M2C_UNK data_ov024_02226550;

void func_ov024_02221f68(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 4) <
        (s32) *func_ov024_022213bc(M2C_FIELD(arg0, s32 *, 0x24) + 0x30, 0)) {
        func_020a854c(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 1);
        func_ov024_02222130(arg0 + 0x2C, 0, 0x4D9, 0x26, -1, 0, 0x1BB, 1);
    } else {
        func_020a854c(&data_021ec7a8, 0x4DA, 0, 0xD2, 0, 1);
        func_ov024_02222130(arg0 + 0x2C, 0, 0x4DA, 0x26, -1, 0, 0x233, 1);
    }
    func_ov024_02222130(func_ov024_02221ce0(arg0 + 0xC4, 0), 0, 0x4E2, 0x4E,
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 8), 0, 0x2FF, 0);
    func_ov024_02222130(func_ov024_02221ce0(arg0 + 0xC4, 1), 0xA, 0x4E3, 0x57,
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0xC), 0, 0x2FF, 0);
    func_ov024_02222130(func_ov024_02221ce0(arg0 + 0xC4, 2), 0x14, 0x4E4, 0x60,
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x14), 0, 0x2FF, 0);
    func_ov024_02222130(func_ov024_02221ce0(arg0 + 0xC4, 3), 0x1E, 0x4E5, 0x69,
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10), 0, 0x2FF, 0);
    func_ov024_02222130(arg0 + 0x78, 0x28, 0x4E7, 0x82, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 4), 0, 0x233, 2);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov024_02226550));
    func_020b61e8(&data_021ebfe2, 0x78, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov024_02226548));
    func_020aadbc(func_020aac74(0), 0x26, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov024_02226390));
    func_020aadbc(func_020aac74(0), 0x27, sp10);
    func_02002a58(sp10);
}
