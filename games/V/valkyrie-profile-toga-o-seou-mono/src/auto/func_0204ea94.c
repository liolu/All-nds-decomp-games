/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00;
    int unk_04;
} Slot;

typedef struct {
    u8 unk_00[0x80];
    Slot slots[16];
    u8 unk_100[8];
} Manager;

void *func_0204e330(int size);
extern Manager *data_020b8aa0;

int func_0204ea94(void) {
    Manager *manager;
    int i;

    if (data_020b8aa0 == NULL) {
        manager = func_0204e330(sizeof(Manager));
        if (manager != NULL) {
            for (i = 0; i < 16; i++) {
                manager->slots[i].unk_00 = 0;
                manager->slots[i].unk_04 = 0;
            }
        }
        data_020b8aa0 = manager;
        return 1;
    }
    return 0;
}
