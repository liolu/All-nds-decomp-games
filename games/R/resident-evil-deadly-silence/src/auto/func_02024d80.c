/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*Handler)(void);
extern Handler data_0211c3b8[];

void func_02024d80(void) {
    data_0211c3b8[((u8 *) data_027e000c)[0xA]]();
}
