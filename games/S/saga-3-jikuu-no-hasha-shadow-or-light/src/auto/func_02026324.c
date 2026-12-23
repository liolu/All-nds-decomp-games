/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013504();                   /* extern */
M2C_UNK func_02013540();                   /* extern */
M2C_UNK func_02024900();                      /* extern */
M2C_UNK func_02026390();                      /* extern */
extern M2C_UNK data_0213c300;
extern M2C_UNK data_0213dd78;

void func_02026324(void *arg0) {
    func_02013504(&data_0213dd78);
    if (M2C_FIELD(&data_0213c300, s32 *, 4) != 0) {
        func_02013504(M2C_FIELD(&data_0213c300, s32 *, 4) + 0x10C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_02024900(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_02026390(arg0);
    func_02013540(&data_0213dd78);
    if (M2C_FIELD(&data_0213c300, s32 *, 4) != 0) {
        func_02013540(M2C_FIELD(&data_0213c300, s32 *, 4) + 0x10C8);
    }
}
