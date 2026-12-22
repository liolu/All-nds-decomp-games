/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s32 func_0201b55c();                                /* extern */
void *func_0202b664();                       /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278(); /* extern */
s32 func_020693f8();                         /* extern */
M2C_UNK func_02069800();              /* extern */
M2C_UNK func_0206bfa0();                     /* extern */
M2C_UNK func_0206c1a8();                     /* extern */
M2C_UNK func_020bf2b8();                            /* extern */
M2C_UNK func_020bf5e4();                            /* extern */
M2C_UNK func_020bf718();                            /* extern */
M2C_UNK func_020bf764();                            /* extern */
M2C_UNK func_020bf8fc();                            /* extern */
M2C_UNK func_020bfa58();                            /* extern */
M2C_UNK func_020d6b9c();                     /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_020bfca8;
extern M2C_UNK func_020c0830;
extern M2C_UNK func_020c0a50;
extern M2C_UNK func_020c1acc;

void func_020bf0d4(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0                        = func_0202b664(0x8C0);
    M2C_FIELD(arg0, void **, 0xC0) = temp_r0;
    func_020060d8(temp_r0, 0, 0x8C0);
    temp_r0_2                              = func_02035bb0(0x3013, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_020c0a50;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x78) = &func_020bfca8;
    func_02036278(func_0201b55c(), temp_r0_2, 1, M2C_FIELD(arg0, void **, 0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), void **, 0)   = temp_r0_2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x8B0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x880) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x884) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s8 *, 0x8B9)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s8 *, 0x8BB)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x87C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x888) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x88C) = -1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x890) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x894) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x898) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x89C) = 0x3C;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x8A0) = 0x80;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s8 *, 0x8BC)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s8 *, 0x8BD)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x8A4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s8 *, 0x8BA)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x8A8) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s8 *, 0x8BE)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x8AC) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x874) = -0x80;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x878) = 0x28;
    temp_r0_3                                               = func_02035bb0(0x3014, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74)                  = &func_020c1acc;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)                       = func_ov000_01ff9b94(0x29);
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), void **, 0));
    func_0206bfa0(0);
    func_0206c1a8(0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x85C) = func_020693f8(0x13);
    func_02069800(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x85C), &func_020c0830);
    func_020bf2b8();
    func_020bf5e4();
    func_020bf718();
    func_020bf764();
    func_020bf8fc();
    func_020bfa58();
    func_020d6b9c(1);
}
