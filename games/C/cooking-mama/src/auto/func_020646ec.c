/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void *func_0202b024(); /* extern */
void *func_0202f368();                              /* extern */
void *func_0202f564();            /* extern */
extern M2C_UNK data_02112994;
extern M2C_UNK data_021129fc;
extern M2C_UNK func_02064668;

void func_020646ec(void) {
    s32 var_r7;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r4;

    temp_r4                                                   = func_0202f368();
    M2C_FIELD(temp_r4, void **, 0x54)                         = func_0202b024(1, &data_02112994, 0, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x54), s16 *, 6)    = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x54), s16 *, 8)    = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x54), s16 *, 0xA)  = 0x16;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x54), s16 *, 0x1A) = 0;
    M2C_FIELD(temp_r4, void **, 0x58)                         = func_0202b024(1, &data_02112994, 1, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x58), s16 *, 6)    = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x58), s16 *, 8)    = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x58), s16 *, 0xA)  = 0x14;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x58), s16 *, 0x1A) = 0;
    M2C_FIELD(temp_r4, void **, 0x5C)                         = func_0202b024(1, &data_02112994, 9, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x5C), s16 *, 6)    = 0x40;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x5C), s16 *, 8)    = 0x30;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x5C), s16 *, 0xA)  = 0x1E;
    temp_r0                                                   = func_0202b024(1, &data_021129fc, 0, -1, 0);
    M2C_FIELD(temp_r0, s16 *, 6)                              = 0x40;
    M2C_FIELD(temp_r0, s16 *, 8)                              = 0x30;
    M2C_FIELD(temp_r0, s16 *, 0xA)                            = 0x28;
    temp_r0_2                                                 = func_0202b024(1, &data_021129fc, 4, -1, 0);
    M2C_FIELD(temp_r0_2, s16 *, 6)                            = 0xC0;
    M2C_FIELD(temp_r0_2, s16 *, 8)                            = 0x30;
    M2C_FIELD(temp_r0_2, s16 *, 0xA)                          = 0x28;
    var_r7                                                    = 0;
    do {
        ((struct {
            u8 p[0x1C];
            void *e[1];
        } *) (temp_r4))
            ->e[var_r7]        = func_0202f564(&func_02064668, 0x10);
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r4))
                      ->e[var_r7],
                  s32 *, 0x20) = var_r7;
        var_r7 += 1;
    } while (var_r7 < 5);
}
