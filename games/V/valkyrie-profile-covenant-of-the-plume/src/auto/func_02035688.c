/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stream {
    u8 unk_00[0x24];
    int queue; // 0x24
} Stream;

int func_02035448(Stream *self);
s64 func_02034a60(int *queue);

int func_02035688(Stream *self) {
    if (func_02035448(self) == 1 && func_02034a60(&self->queue) != 0) {
        return 1;
    }
    return 0;
}
