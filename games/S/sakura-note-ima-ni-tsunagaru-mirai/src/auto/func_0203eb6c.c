/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u16 b0 : 1; u16 b1 : 1; u16 b2 : 1; u16 b3 : 1; u16 b4 : 1; } F;
typedef struct { u8 pad[0x10]; F f; } O;
void func_0203eb6c(O *o) { if (!o->f.b0) return; if (!o->f.b3) return; }
