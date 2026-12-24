/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void *func_020197fc();                              /* extern */
M2C_UNK func_02019b4c();                   /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0202f564();          /* extern */
M2C_UNK func_02038394();                     /* extern */
M2C_UNK func_0205fde8();                            /* extern */
M2C_UNK func_0206d550();                /* extern */
void *func_0206eab8();                              /* extern */
extern s32 data_0211224c;
extern M2C_UNK data_0211238c;
extern M2C_UNK func_02038288;
extern M2C_UNK func_0205f21c;

void func_0205febc(s32 arg0) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r1;
    void *temp_r5;
    s32 var_r4;

    temp_r5 = func_0202f368();
    func_02019b4c(&data_0211238c);
    func_0202f564(&func_02038288, 0x15);
    if (M2C_FIELD(func_020197fc(), s16 *, 0x16) == 4) {
        func_02038394(0xE10);
    } else {
        func_02038394(0x960);
    }
    if (data_0211224c == 1) {
        M2C_FIELD(temp_r5, s32 *, 0x40) = 0xA;
    } else {
        M2C_FIELD(temp_r5, s32 *, 0x40) = 0x14;
    }
    func_0206d550(0x1E, M2C_FIELD(temp_r5, s32 *, 0x40));
    func_0205fde8();
    var_r4 = 0;
    do {
        temp_r0 = func_0206eab8();
        M2C_FIELD(temp_r0, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0, s32 *, 4) * M2C_FIELD(temp_r0, u32 *, 0)) + M2C_FIELD(temp_r0, s32 *, 8));
        ((struct {
            u8 p[0x1C];
            s32 e[1];
        } *) (temp_r5))
            ->e[var_r4] = (s32) (u16) ((u32) (((u32) M2C_FIELD(temp_r0, u32 *, 0) >> 0x10) * 0x12C) >> 0x10);
        var_r4 += 1;
    } while (var_r4 < 4);
    M2C_FIELD(temp_r5, s32 *, 0x44) = 0;
    var_r2                          = 1;
    do {
        if ((s32) ((struct {
                u8 p[0x1C];
                s32 v[1];
            } *) (temp_r5))
                ->v[M2C_FIELD(temp_r5, s32 *, 0x44)] < (s32) ((
                                                                  struct {
                                                                      u8 p[0x1C];
                                                                      s32 v[1];
                                                                  } *) (temp_r5))
                                                           ->v[var_r2]) {
            M2C_FIELD(temp_r5, s32 *, 0x44) = var_r2;
        }
        var_r2 += 1;
    } while (var_r2 < 4);
    M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_0205f21c;
}
