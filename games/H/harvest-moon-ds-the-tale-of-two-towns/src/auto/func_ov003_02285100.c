/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020278e4();              /* extern */
extern s32 data_ov003_022a9ccc;
extern M2C_UNK data_ov003_022ad6e8;
extern M2C_UNK data_ov003_022ad7a8;

void func_ov003_02285100(s32 arg0) {
    data_ov003_022a9ccc = arg0;
    func_020278e4(&data_ov003_022ad7a8, arg0);
    func_020278e4(&data_ov003_022ad6e8, arg0);
}
