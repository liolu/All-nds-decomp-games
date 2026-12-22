#include "m2c.h"

s32 func_0208b8cc();                                /* extern */
extern M2C_UNK data_ov039_022c05c0;

u16 func_0208b7ec(void) {
    if (func_0208b8cc() != 0) {
        return M2C_FIELD(&data_ov039_022c05c0, u16 *, 4);
    }
    return 0U;
}
