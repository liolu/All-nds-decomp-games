/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02056774();                            /* extern */
M2C_UNK func_020568c4();                            /* extern */
extern s32 *data_020e0644;

void func_02056a64(s32 arg0) {
    *data_020e0644 = arg0;
    func_020568c4();
    func_02056774();
}
