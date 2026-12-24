/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202ac30();                     /* extern */
M2C_UNK func_0202c03c();                      /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0206dc78();                     /* extern */
void *func_0206e770();                              /* extern */
extern M2C_UNK data_02112854;

void func_02062d18(void) {
    void *temp_r10;
    void *temp_r9;
    s32 var_r8;
    s32 temp_r7;
    void *temp_r0_2;
    s32 temp_r4;
    void *temp_r3;
    void *temp_r5;
    s32 temp_r1_2;
    s32 temp_r1_3;
    void *temp_r3_3;
    s32 var_r1;

    temp_r10 = func_0202f368();
    temp_r9  = func_0206e770();
    if (M2C_FIELD(temp_r10, s32 *, 0x48) == 0) {
        for (var_r8 = 0; var_r8 < 4; var_r8 += 1) {
            temp_r7 = var_r8 + 7;
            if ((M2C_FIELD(M2C_FIELD((temp_r10 + (temp_r7 * 4)), void **, 0x1C), u16 *, 0x1A) != 0) &&
                (func_0202ac30(M2C_FIELD((temp_r10 + (temp_r7 * 4)), void **, 0x1C), 0) != 0)) {
                func_0206dc78(2);
                func_0202ec14(0xB);
                M2C_FIELD(temp_r10, s32 *, 0x48) = (s32) (var_r8 + 1);
                M2C_FIELD(temp_r10, s32 *, 0x50) = (s32) (M2C_FIELD(((struct {
                                                                        u8 p[0x1C];
                                                                        void *e[1];
                                                                    } *) (temp_r10))
                                                                        ->e[temp_r7],
                                                                    s16 *, 6) -
                                                          M2C_FIELD(temp_r9, u16 *, 0));
                M2C_FIELD(temp_r10, s32 *, 0x54) = (s32) (M2C_FIELD(((struct {
                                                                        u8 p[0x1C];
                                                                        void *e[1];
                                                                    } *) (temp_r10))
                                                                        ->e[temp_r7],
                                                                    s16 *, 8) -
                                                          M2C_FIELD(temp_r9, u16 *, 2));
                M2C_FIELD(((struct {
                              u8 p[0x1C];
                              void *e[1];
                          } *) (temp_r10))
                              ->e[temp_r7],
                          s16 *, 0xA)            = 0xA;
            }
        }
        return;
    }
    temp_r4 = M2C_FIELD(temp_r10, s32 *, 0x48) + 6;
    if (M2C_FIELD(temp_r9, u16 *, 4) == 1) {
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[temp_r4],
                  s16 *, 6) = (s16) (M2C_FIELD(temp_r9, u16 *, 0) + M2C_FIELD(temp_r10, s32 *, 0x50));
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[temp_r4],
                  s16 *, 8) = (s16) (M2C_FIELD(temp_r9, u16 *, 2) + M2C_FIELD(temp_r10, s32 *, 0x54));
        return;
    }
    temp_r1_3 = M2C_FIELD(((struct {
                              u8 p[0x1C];
                              void *e[1];
                          } *) (temp_r10))
                              ->e[temp_r4],
                          s16 *, 6) -
                0x44;
    temp_r1_2 = M2C_FIELD(((struct {
                              u8 p[0x1C];
                              void *e[1];
                          } *) (temp_r10))
                              ->e[temp_r4],
                          s16 *, 8) -
                0x58;
    if ((s32) ((temp_r1_3 * temp_r1_3) + (temp_r1_2 * temp_r1_2)) <= 0x400) {
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[temp_r4],
                  s16 *, 6)                                        = 0x44;
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[temp_r4],
                  s16 *, 8)                                        = 0x44;
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[temp_r4],
                  s16 *, 0x1A)                                     = 0;
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), u16 *, 0x1A) = 0x1FU;
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x30), u16 *, 0x1A) =
            (u16) M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), u16 *, 0x1A);
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x2C), u16 *, 0x1A) =
            (u16) M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x30), u16 *, 0x1A);
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x28), u16 *, 0x1A) =
            (u16) M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x2C), u16 *, 0x1A);
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x24), u16 *, 0x1A) =
            (u16) M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x28), u16 *, 0x1A);
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x1C), M2C_UNK **, 0x20) = &data_02112854;
        func_0202c03c(M2C_FIELD(temp_r10, void **, 0x1C), 0);
        M2C_FIELD(temp_r10, s32 *, 0x68) = 1;
    } else {
        func_0206dc78(-1);
        if ((M2C_FIELD(temp_r10, s32 *, 0x48) - 1) & 1) {
            var_r1 = 0x18;
        } else {
            var_r1 = -0x20;
        }
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[temp_r4],
                  s16 *, 6)   = (s16) (var_r1 + 0xC0);
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[temp_r4],
                  s16 *, 8)   = (s16) (((M2C_FIELD(temp_r10, s32 *, 0x48) - 1) * 0x24) + 0x29);
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[temp_r4],
                  s16 *, 0xA) = 0x23;
    }
    M2C_FIELD(temp_r10, s32 *, 0x48) = 0;
}
