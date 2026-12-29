/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*Handler)(void);
extern Handler data_0211c9f0[];

void func_0203cb34(void) {
    data_0211c9f0[((u8 *) data_027e000c)[0xA]]();
}
