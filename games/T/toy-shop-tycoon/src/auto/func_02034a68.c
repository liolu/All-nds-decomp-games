/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0206e6a4();
void func_0206a310();
void func_0206a514();
extern s32 data_0207c7cc;
extern void **data_02085068;

void func_02034a68(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *tmp_1;
    s32 tmp_0;
    s32 temp_r5;
    void *var_r4;

    var_r4 = M2C_FIELD(*data_02085068, void *(**) (void **, M2C_UNK), 0x10)(data_02085068, arg2);
    if (var_r4 == 0) {
        var_r4 = M2C_FIELD(*data_02085068, void *(**) (void **, M2C_UNK, M2C_UNK), 8)(data_02085068, arg2, arg3);
    }
    if (var_r4 == 0) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xA4);
    *(s32 *) (temp_r5 + (arg1 * 4)) =
        func_0206e6a4(data_0207c7cc, M2C_FIELD(var_r4, s32 *, 0x50), M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0x50));
    func_0206a310(*(s32 *) (M2C_FIELD(arg0, s32 *, 0xA4) + (arg1 * 4)), M2C_FIELD(var_r4, s32 *, 0x50),
                  M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0x50), 0);
    tmp_1                      = (void *) (*(s32 *) (M2C_FIELD(arg0, s32 *, 0xA4) + (arg1 * 4)));
    M2C_FIELD(tmp_1, s32 *, 4) = 0;
    tmp_0                      = M2C_FIELD(arg0, s32 *, 0xA4);
    func_0206a514(arg0 + 0x44, *(s32 *) (tmp_0 + (arg1 * 4)));
}
