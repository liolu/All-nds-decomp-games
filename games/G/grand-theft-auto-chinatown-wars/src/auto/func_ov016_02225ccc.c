/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                 /* extern */
M2C_UNK func_02002010();                 /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov016_0222319c();        /* extern */
void *func_ov016_02223224();          /* extern */
s32 *func_ov016_02223384();              /* extern */
s32 func_ov016_02223918();                          /* extern */
s32 func_ov016_022247b8();                 /* extern */
s32 func_ov016_02225df4();                    /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov016_02228acc;

void func_ov016_02225ccc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r4;
    void *temp_r6;

    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
    M2C_FIELD(arg0, s8 *, 0xA4)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA5)  = 0;
    func_02002010(arg0 + 0x80, 5);
    M2C_FIELD(arg0, s8 *, 0x74)  = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = arg3;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg4;
    func_020b01d8(arg0 + 0x24, arg2);
    func_02001960(arg0 + 0x80, arg6);
    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
    func_020adaa8(&data_021ec67c, 1, 1);
    M2C_FIELD(arg0, void **, 0xD8) = func_ov016_02223224(&data_ov016_02228acc, M2C_FIELD(arg0, s32 *, 0x84));
    if (M2C_FIELD(arg0, void **, 0xD8) != NULL) {
        var_r4                       = 0;
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC4) = arg5;
        M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
        if (func_ov016_02225df4(arg0 + 0xA8) > 0) {
            temp_r6 = arg0 + 0xA8;
            do {
                *func_ov016_02223384(temp_r6, var_r4) = 0;
                var_r4 += 1;
            } while (var_r4 < func_ov016_02225df4(temp_r6));
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xCC) = func_ov016_02223918();
        M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(arg0, s32 *, 0xCC);
        func_ov016_0222319c(arg0 + 0x1A0, arg0 + 0xA8);
        if (func_ov016_022247b8(&data_ov016_02228acc) == 2) {
            func_020bde44(&data_021ebfe9, 0, 0);
            return;
        }
        func_020bde44(&data_021ebfe9, 0x32, 0);
    }
}
