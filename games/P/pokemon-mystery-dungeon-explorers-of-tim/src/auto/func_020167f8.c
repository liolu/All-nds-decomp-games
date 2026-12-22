#include "m2c.h"

M2C_UNK func_02016894();                         /* extern */
M2C_UNK func_020168f0();                         /* extern */
M2C_UNK func_02016ae4();                         /* extern */
extern s32 data_020a8348;

void func_020167f8(void) {
    func_02016ae4(data_020a8348 + 0xCC);
    func_020168f0(data_020a8348 + 0xBC);
    func_02016894(data_020a8348 + 0xBC);
}
