/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[3];
    volatile int count; /* volatile: read again after each change */
} State;

typedef struct {
    int unk_00[0xB4];
} Work;

extern State data_020b5178;
extern Work data_020b518c;

/* CRI: finish, the last user clears the work area. */
void func_0203ae40(void) {
    data_020b5178.count--;
    if (data_020b5178.count == 0) {
        __builtin__clear(&data_020b518c, sizeof(Work));
    }
}
