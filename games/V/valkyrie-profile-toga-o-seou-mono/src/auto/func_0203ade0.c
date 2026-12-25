/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[3];
    volatile int count; /* volatile: read again after each change */
} State;

typedef struct {
    int unk_00[0xB4];
} Work;

void func_02038758(void);
extern State data_020b5178;
extern Work data_020b518c;

/* CRI: init, the first user clears the work area. */
void func_0203ade0(void) {
    if (data_020b5178.count == 0) {
        func_02038758();
        __builtin__clear(&data_020b518c, sizeof(Work));
    }
    data_020b5178.count++;
}
