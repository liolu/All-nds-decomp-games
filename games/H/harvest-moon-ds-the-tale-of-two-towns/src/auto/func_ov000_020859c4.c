/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0208537c();                   /* extern */
extern M2C_UNK data_ov000_0208ed54;

void func_ov000_020859c4(s32 arg0) {
    func_ov000_0208537c(*((M2C_UNK *) ((s8 *) &data_ov000_0208ed54 + (arg0 * 4))));
    *((M2C_UNK *) ((s8 *) &data_ov000_0208ed54 + (arg0 * 4))) = 0;
}
