/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*Fn)(void);
typedef struct {
    Fn f[4];
} T16;

void func_020ca234(void) {
    T16 loc = *(T16 *) &data_0212f66c;
    u8 *st  = (u8 *) &data_0213b890;
    loc.f[st[0x21]]();
}
