/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e0838();         /* extern */
M2C_UNK func_020e1998();                            /* extern */
extern void *data_0217f3f8;
extern M2C_UNK data_022cc758;

void func_020bb0c8(void) {
    func_020e1998();
    func_020e0838(M2C_FIELD(&data_022cc758, u8 *, 2), M2C_FIELD(&data_022cc758, u8 *, 3), M2C_FIELD(&data_022cc758, u8 *, 6),
                  M2C_FIELD(&data_022cc758, u8 *, 7), 3);
    M2C_FIELD(data_0217f3f8, s8 *, 1) = 6;
}
