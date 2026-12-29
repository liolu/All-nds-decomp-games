/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*Handler)(void);
extern Handler data_0211cf70[];

void func_020515e8(void) {
    data_0211cf70[((u8 *) data_027e000c)[0x91]]();
}
