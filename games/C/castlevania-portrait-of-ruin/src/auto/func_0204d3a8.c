/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205c714();            /* extern */
extern s32 data_0213d658;
extern s32 data_0213d65c;

void func_0204d3a8(void) {
    if (data_0213d65c == -1) {
        return;
    }
    func_0205c714(0x08F00000, 0x78);
    data_0213d658 = 1;
}
