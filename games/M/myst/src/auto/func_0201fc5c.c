/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020258dc(); /* extern */
M2C_UNK func_02088ac4();          /* extern */
M2C_UNK func_0208e5b0(); /* extern */
extern M2C_UNK data_020cc4e0;

void func_0201fc5c(void) {
    func_0208e5b0(&data_020cc4e0, 0, 0x10000);
    func_02088ac4(&data_020cc4e0, 0x10000);
    func_020258dc(&data_020cc4e0, 0, 0x10000, 0);
}
