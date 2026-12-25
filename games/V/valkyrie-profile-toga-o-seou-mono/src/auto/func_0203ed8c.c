/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[0x3C];
} Work;

extern Work data_020b58d4;

/* CRI: clears the work area. */
void func_0203ed8c(void) {
    __builtin__clear(&data_020b58d4, sizeof(Work));
}
