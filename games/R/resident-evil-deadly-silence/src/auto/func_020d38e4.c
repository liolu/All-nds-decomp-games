/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_020d38e4(void) {
    void (**tbl)(void) = (void (**)(void)) &data_0212667c;
    u8 *st             = (u8 *) &data_0213b890;
    tbl[st[0x20]]();
}
