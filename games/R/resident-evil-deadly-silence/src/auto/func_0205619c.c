/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_0205619c(void) {
    void (**tbl)(void) = (void (**)(void)) &data_0211d13c;
    u8 *st             = (u8 *) &data_0213b890;
    tbl[st[0x21]]();
}
