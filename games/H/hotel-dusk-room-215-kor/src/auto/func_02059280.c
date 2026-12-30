#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_02005d78();     /* extern */
M2C_UNK func_02005ec8();     /* extern */
extern M2C_UNK data_020fddd4;

void func_02059280(void *arg0) {
    s32 var_r6;
    s32 var_r6_2;
    void *temp_r0;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x344) > 0) {
        do {
            func_02004f38(((struct {
                              u8 p[0x1C4];
                              s32 v[1];
                          } *) (arg0))
                              ->v[var_r6]);
            ((struct {
                u8 p[0x1C4];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] = 0;
            var_r6 += 1;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x344));
    }
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x348));
    M2C_FIELD(arg0, s32 *, 0x348) = 0;
    func_02004f38(M2C_FIELD(arg0, s32 *, 8));
    var_r6_2                  = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    do {
        func_02004f38(((struct {
                          u8 p[0xC];
                          s32 v[1];
                      } *) (arg0))
                          ->v[var_r6_2]);
        ((struct {
            u8 p[0xC];
            s32 e[1];
        } *) (arg0))
            ->e[var_r6_2] = 0;
        var_r6_2 += 1;
    } while (var_r6_2 < 0x10);
    func_02005d78(&data_020fddd4, 6, M2C_FIELD(arg0, s32 *, 0x9C));
    func_02005d78(&data_020fddd4, 6, M2C_FIELD(arg0, s32 *, 0xA0));
    func_02005ec8(&data_020fddd4, 1, M2C_FIELD(arg0, s32 *, 0xA4));
    func_01ff98f8(arg0 + 0xB4);
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8)  = 0;
    M2C_FIELD(arg0, s16 *, 0x78)  = 0;
    M2C_FIELD(arg0, s32 *, 0x564) = -1;
}
