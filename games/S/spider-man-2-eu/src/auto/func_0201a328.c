/* compiler: 1.2/b56 */
#include "m2c.h"

s32 *func_02032b20();                            /* extern */
M2C_UNK func_02032fa8();               /* extern */
M2C_UNK func_02033140();                         /* extern */
extern s32 data_02160214;
extern s32 data_02160218;

void func_0201a328(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) *func_02032b20(data_02160218);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(func_02032b20(data_02160218), s32 *, 4);
        func_02032fa8(data_02160218, M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50));
        func_02033140(data_02160218);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) *func_02032b20(data_02160214);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(func_02032b20(data_02160214), s32 *, 4);
    func_02032fa8(data_02160214, M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50));
    func_02033140(data_02160214);
}
