/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_0209fa6c(void) {
    void (**tbl)(void) = (void (**)(void)) &data_02120c10;
    u8 *st             = (u8 *) &data_0213b2b4;
    tbl[st[0xb5]]();
}
