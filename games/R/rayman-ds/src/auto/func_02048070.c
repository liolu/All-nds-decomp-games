/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020480a4();                                /* extern */
s32 func_0208e958();                                /* extern */

s32 func_02048070(void) {
    if (func_020480a4() == -1) {
        return 0;
    }
    return func_0208e958();
}
