/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_020d6990(void) {
    void (**tbl)(void) = (void (**)(void)) &data_0212682c;
    u8 *st             = (u8 *) &data_0213b890;
    tbl[st[0x20]]();
}
