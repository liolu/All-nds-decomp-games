/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0203cc38();                                /* extern */
extern void *data_0208ac20;
extern M2C_UNK func_0203bafc;

s32 func_0203c460(void) {
    if (func_0203cc38() == 0) {
        return 0;
    }
    M2C_FIELD(data_0208ac20, M2C_UNK **, 0x37828) = &func_0203bafc;
    return 1;
}
