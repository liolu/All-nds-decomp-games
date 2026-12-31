/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u32 a:2; u32 b:1; u32 c:1; u32 d:1; } Flags;
s32 func_0205fc2c(s32 arg0, Flags *f) {
    if (f->b) return 8; if (f->d) return 0x40000; return 1;
}
