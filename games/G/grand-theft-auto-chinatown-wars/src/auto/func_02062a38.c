/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02061e94();
s32 func_0201bb90();
s32 func_0201c288();
s32 func_0201a6b8();
s32 func_0209d44c();
s32 func_0209d598();
void func_020515b8();
s32 func_0209de84();
s32 func_020b2acc();
s32 func_0209dd14();
extern M2C_UNK data_02178100;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021ebff0;

void func_02062a38(void *arg0) {
    if (func_02061e94((s32) &data_021e1a48) != 0) {
        func_0201c288(func_0201bb90());
        M2C_FIELD(&data_021e263c, s8 *, 0xE) = 1;
        if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) || ((M2C_FIELD((void *) func_0201a6b8(), u8 *, 0x10) != 0) &&
                                                          (M2C_FIELD((void *) func_0201a6b8(), s32 *, 0x14) == 6))) {
            if (M2C_FIELD((void *) func_0209d598(func_0209d44c()), u8 *, 0x2A4) != 0) {
                func_020515b8((s32) &data_021e1a3c, 1, M2C_FIELD(arg0, s32 *, 4), 0, /* extra? */ 0, /* extra? */ 0);
                return;
            }
            if ((M2C_FIELD((void *) func_0209de84(), u8 *, 0xD8) != 0) && (func_020b2acc((s32) &data_021ebff0) != 0) &&
                (func_0209dd14(func_0209de84()) != 0)) {
                func_020515b8((s32) &data_021e1a3c, 6, M2C_FIELD(arg0, s32 *, 4), 0, /* extra? */ 0, /* extra? */ 0);
                return;
            }
            func_020515b8((s32) &data_021e1a3c, 5, M2C_FIELD(arg0, s32 *, 4), 0, /* extra? */ 0, /* extra? */ 0);
            return;
        }
        func_020515b8((s32) &data_021e1a3c, 2, M2C_FIELD(arg0, s32 *, 4), 0, /* extra? */ 0, /* extra? */ 0);
    }
}
