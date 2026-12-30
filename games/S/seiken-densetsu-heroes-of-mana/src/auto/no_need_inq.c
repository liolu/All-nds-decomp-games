/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 inq_arpcache();                          /* extern */
s32 get_targetip();                          /* extern */

s32 no_need_inq(void) {
    if (get_targetip() == 0) {
        return 1;
    }
    return inq_arpcache();
}
