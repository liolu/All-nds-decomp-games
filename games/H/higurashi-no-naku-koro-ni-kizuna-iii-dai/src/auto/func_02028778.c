#include "m2c.h"

M2C_UNK func_02056018();                            /* extern */
M2C_UNK func_0208a1f0();                            /* extern */
M2C_UNK func_0208a62c();                            /* extern */
M2C_UNK func_0208ab84();                            /* extern */
M2C_UNK func_0208abdc();                            /* extern */
M2C_UNK func_0208d4b4();                            /* extern */
M2C_UNK func_0208f1ec();                            /* extern */
M2C_UNK func_0208f590();                            /* extern */
extern M2C_UNK data_0210f2ac;
extern M2C_UNK func_0205e210;

void func_02028778(void) {
    func_0208a1f0();
    func_0208f590();
    func_0208ab84();
    func_0208abdc();
    func_0208d4b4();
    func_0208a62c();
    func_0208f1ec();
    func_02056018();
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0xC) = &func_0205e210;
}
