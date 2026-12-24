/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[0x36];
} Work;

extern int data_020b6088;
extern Work data_020b608c;

/* CRI: init, the first user clears the work area. */
void func_0203fddc(void) {
    if (data_020b6088 == 0) {
        __builtin__clear(&data_020b608c, sizeof(Work));
    }
    data_020b6088++;
}
