/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025d24(); /* extern */
M2C_UNK func_020281e0();          /* extern */
M2C_UNK func_02029bb0();          /* extern */
extern M2C_UNK data_0205eb60;
extern M2C_UNK *data_0205ebc0;
extern M2C_UNK func_0201778c;

void func_02017498(void) {
    data_0205ebc0 = &data_0205eb60;
    func_02025d24(0, &data_0205eb60, 0x60);
    func_020281e0(&data_0205eb60, 0x60);
    func_02029bb0(0xB, &func_0201778c);
}
