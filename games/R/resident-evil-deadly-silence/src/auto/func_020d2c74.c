/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_020d2c74(void) {
    void (**tbl)(void) = (void (**)(void)) &data_02126540;
    u8 *st             = (u8 *) &data_0213b890;
    tbl[st[0x20]]();
}
