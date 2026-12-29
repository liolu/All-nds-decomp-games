/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*Handler)(void);
extern Handler data_0212cfc0[];

void func_02052c58(void) {
    data_0212cfc0[((u8 *) data_027e000c)[0x91]]();
}
