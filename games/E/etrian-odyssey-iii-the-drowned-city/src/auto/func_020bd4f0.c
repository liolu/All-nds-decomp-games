/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s32 func_0201b55c();                                /* extern */
void *func_0202b664();                       /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278(); /* extern */
s32 func_020693f8();                         /* extern */
M2C_UNK func_02069800();              /* extern */
M2C_UNK func_020a00cc();                            /* extern */
M2C_UNK func_020aef78();                            /* extern */
M2C_UNK func_020b4bac();                     /* extern */
M2C_UNK func_020b80b0();                            /* extern */
M2C_UNK func_020bd698();                            /* extern */
M2C_UNK func_020bd764();                            /* extern */
M2C_UNK func_020d6b9c();                     /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_020bd838;
extern M2C_UNK func_020bd8e8;
extern M2C_UNK func_020bd928;
extern M2C_UNK func_020be7b0;

void func_020bd4f0(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0                        = func_0202b664(0x48);
    M2C_FIELD(arg0, void **, 0xBC) = temp_r0;
    func_020060d8(temp_r0, 0, 0x48);
    temp_r0_2                              = func_02035bb0(0x3011, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_020bd928;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x78) = &func_020bd838;
    func_02036278(func_0201b55c(), temp_r0_2, 1, M2C_FIELD(arg0, void **, 0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), void **, 0)  = temp_r0_2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x1C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x24) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x10) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s16 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s8 *, 0x1A)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x28) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x2C) = -1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s8 *, 0x41)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x30) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x34) = 0x80;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s8 *, 0x40)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x38) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s8 *, 0x43)  = -1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x3C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s8 *, 0x42)  = 0x1F;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x44) = 0;
    temp_r0_3                                              = func_02035bb0(0x3012, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74)                 = &func_020be7b0;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)                      = func_ov000_01ff9b94(0x29);
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), void **, 0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 4) = func_020693f8(2);
    func_02069800(M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 4), &func_020bd8e8);
    func_020a00cc();
    func_020b4bac(1);
    func_020b80b0();
    func_020bd698();
    func_020bd764();
    func_020aef78();
    func_020d6b9c(1);
}
