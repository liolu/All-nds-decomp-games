/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                         /* extern */
M2C_UNK func_02089254();                     /* extern */

void func_02087dfc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02089254(9);
        func_02089230(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_02089254(1);
}
