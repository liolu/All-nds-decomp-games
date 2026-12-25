/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[0x1CE];
} Work;

extern const char data_02094c40[];
extern const char *data_0209b040;
extern Work data_020b6d98;

/* CRI: keeps the version string and clears the work area. */
void func_02041ec4(void) {
    data_0209b040 = data_02094c40;
    __builtin__clear(&data_020b6d98, sizeof(Work));
}
