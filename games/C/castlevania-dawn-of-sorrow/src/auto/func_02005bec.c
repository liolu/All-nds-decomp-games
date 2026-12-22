/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02012ca0();             /* extern */
extern void *data_0208ac20;

void func_02005bec(void) {
    M2C_FIELD(data_0208ac20, s8 *, 0x14) = 0;
    func_02012ca0(data_0208ac20 + 0x18, 0x1800);
}
