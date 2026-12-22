/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02071c64();                      /* extern */
M2C_UNK func_02073f28();                      /* extern */
M2C_UNK func_02076f80();                   /* extern */
M2C_UNK func_02076ff0();                   /* extern */
extern s32 data_02134854;
extern M2C_UNK data_02134cfc;

void func_02073f9c(void *arg0) {
    func_02076ff0(&data_02134cfc);
    if (data_02134854 != 0) {
        func_02076ff0(data_02134854 + 0x498);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_02071c64(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x168)(arg0);
    }
    func_02073f28(arg0);
    func_02076f80(&data_02134cfc);
    if (data_02134854 == 0) {
        return;
    }
    func_02076f80(data_02134854 + 0x498);
}
