/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[0x1B0];
} Work;

extern int data_020b59c4;
extern Work data_020b59c8;

/* CRI: init, the first user clears the work area. */
void func_0203f164(void) {
    if (data_020b59c4 == 0) {
        __builtin__clear(&data_020b59c8, sizeof(Work));
    }
    data_020b59c4++;
}
