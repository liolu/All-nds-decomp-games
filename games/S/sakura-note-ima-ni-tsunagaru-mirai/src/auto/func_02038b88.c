/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { u32 f:8; } B8;
u8 func_02038b88(void *arg0) {
    return ((B8 *) ((u8 *) arg0 + 0x30))->f;
}
