#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_02005da0();     /* extern */
M2C_UNK func_02005ef0();     /* extern */
extern M2C_UNK data_020fd994;

void func_02058928(void *arg0) {
    s32 var_r6;
    s32 var_r6_2;
    void *temp_r0;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x344) > 0) {
        do {
            func_02004f60(((struct {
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
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x348));
    M2C_FIELD(arg0, s32 *, 0x348) = 0;
    func_02004f60(M2C_FIELD(arg0, s32 *, 8));
    var_r6_2                  = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    do {
        func_02004f60(((struct {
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
    func_02005da0(&data_020fd994, 6, M2C_FIELD(arg0, s32 *, 0x9C));
    func_02005da0(&data_020fd994, 6, M2C_FIELD(arg0, s32 *, 0xA0));
    func_02005ef0(&data_020fd994, 1, M2C_FIELD(arg0, s32 *, 0xA4));
    func_01ff98f8(arg0 + 0xB4);
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8)  = 0;
    M2C_FIELD(arg0, s16 *, 0x78)  = 0;
    M2C_FIELD(arg0, s32 *, 0x564) = -1;
}
