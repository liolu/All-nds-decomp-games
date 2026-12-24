/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"
extern "C" {
s32 func_0202f368(...);
s32 func_0202b024(...);
s8 *func_0202f564(...);
extern M2C_UNK data_02111b24;
extern M2C_UNK func_02059408;

void func_020597ac(void) {
    s32 temp_r1;
    s32 temp_r9;
    s32 var_r8;

    temp_r9                                                = (s32) (func_0202f368());
    M2C_FIELD(temp_r9, s32 *, 0x1C)                        = (s32) (func_0202b024(1, &data_02111b24, 0, -1, 0));
    M2C_FIELD(M2C_FIELD(temp_r9, s32 *, 0x1C), s16 *, 6)   = (s16) (0x80);
    M2C_FIELD(M2C_FIELD(temp_r9, s32 *, 0x1C), s16 *, 8)   = (s16) (0x78);
    M2C_FIELD(M2C_FIELD(temp_r9, s32 *, 0x1C), s16 *, 0xA) = (s16) (0x20);
    var_r8                                                 = (s32) (0);
    do {
        ((struct {
            u8 p[0x20];
            s8 *e[1];
        } *) (temp_r9))
            ->e[var_r8]        = func_0202f564(&func_02059408, 0x10);
        M2C_FIELD(((struct {
                      u8 p[0x20];
                      s8 *e[1];
                  } *) (temp_r9))
                      ->e[var_r8],
                  s16 *, 0x20) = (s16) (0x80);
        M2C_FIELD(((struct {
                      u8 p[0x20];
                      s8 *e[1];
                  } *) (temp_r9))
                      ->e[var_r8],
                  s16 *, 0x22) = (s16) (0x78);
        M2C_FIELD(((struct {
                      u8 p[0x20];
                      s8 *e[1];
                  } *) (temp_r9))
                      ->e[var_r8],
                  s16 *, 0x24) = (s16) (var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0xC);
}
}
