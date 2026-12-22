/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02019850();                   /* extern */
s32 func_02020334();              /* extern */
extern M2C_UNK data_022bfc08;

void func_0201927c(void) {
    if (func_02020334(0, &data_022bfc08) != 0) {
        return;
    }
    func_02019850(&data_022bfc08);
}
