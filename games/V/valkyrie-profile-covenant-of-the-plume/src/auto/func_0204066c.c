/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[0x90];
} Work;

extern int data_020b6170;
extern Work data_020b6174;

/* CRI: init, the first user clears the work area. */
void func_0204066c(void) {
    if (data_020b6170 == 0) {
        __builtin__clear(&data_020b6174, sizeof(Work));
    }
    data_020b6170++;
}
