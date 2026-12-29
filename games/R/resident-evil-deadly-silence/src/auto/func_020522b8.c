/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*Handler)(void);
extern Handler data_0212cfe4[];

void func_020522b8(void) {
    data_0212cfe4[((u8 *) data_027e000c)[0x91]]();
}
