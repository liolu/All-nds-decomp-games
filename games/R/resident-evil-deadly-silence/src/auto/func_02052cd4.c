/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*Handler)(void);
extern Handler data_0212cf98[];

void func_02052cd4(void) {
    data_0212cf98[((u8 *) data_027e000c)[0x91]]();
}
