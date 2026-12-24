/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[3];
    int count;
} State;

typedef struct {
    int unk_00[0xFA];
} Work;

extern State data_020b545c;
extern Work data_020b5474;

/* CRI: init, the first user clears the work area. */
int func_0203bf54(void) {
    if (++data_020b545c.count == 1) {
        __builtin__clear(&data_020b5474, sizeof(Work));
    }
    return 1;
}
