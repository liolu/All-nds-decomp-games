/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void *func_0202b024(); /* extern */
void *func_0202f368();                              /* extern */
void *func_0202f564();            /* extern */
extern M2C_UNK data_02112c10;
extern M2C_UNK data_02112c78;
extern M2C_UNK func_02066880;

void func_02066a10(void) {
    s32 sp4;
    void *temp_r10;
    void *temp_r0;
    s32 var_r9;
    void *temp_r0_2;
    s32 var_r4;
    void *temp_r1;

    temp_r10                       = func_0202f368();
    temp_r0                        = func_0202b024(1, &data_02112c10, 1, -1, 0);
    var_r9                         = 0;
    M2C_FIELD(temp_r0, s16 *, 6)   = 0x40;
    M2C_FIELD(temp_r0, s16 *, 8)   = 0x30;
    M2C_FIELD(temp_r0, s16 *, 0xA) = 0x1E;
    sp4                            = -1;
    do {
        temp_r0_2                      = func_0202b024(1, &data_02112c78, 2, sp4, 0);
        M2C_FIELD(temp_r0_2, s16 *, 6) = (0x40 + var_r9 * 0x80);
        M2C_FIELD(temp_r0_2, s16 *, 8) = 0x30;
        var_r9 += 1;
        M2C_FIELD(temp_r0_2, s16 *, 0xA) = 0x28;
    } while (var_r9 < 2);
    M2C_FIELD(temp_r10, void **, 0x30)                         = func_0202b024(1, &data_02112c10, 0, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x30), s16 *, 6)    = 0x88;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x30), s16 *, 8)    = 0x88;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x30), s16 *, 0xA)  = 0x16;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x30), s16 *, 0x1A) = 0;
    M2C_FIELD(temp_r10, void **, 0x34)                         = func_0202b024(1, &data_02112c10, 4, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), s16 *, 6)    = 0x88;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), s16 *, 8)    = 0x88;
    var_r4                                                     = 0;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), s16 *, 0xA)  = 0x14;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), s16 *, 0x1A) = 0;
    do {
        ((struct {
            u8 p[0x1C];
            void *e[1];
        } *) (temp_r10))
            ->e[var_r4]        = func_0202f564(&func_02066880, 0x10);
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[var_r4],
                  s32 *, 0x20) = var_r4;
        var_r4 += 1;
    } while (var_r4 < 5);
}
