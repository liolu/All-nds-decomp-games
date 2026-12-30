/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 id : 9;
    u16 num : 7;
} Item;

Item *GetItemAdrsForRetry(void);

void Wifi_AddRetryInventoryItem(s32 id, s32 num) {
    Item *it;
    s32 i;

    it = GetItemAdrsForRetry();
    if (it == NULL) {
        return;
    }
    for (i = 0; i < 0x100; i++, it++) {
        if (it->id == id) {
            if (it->num + num > 99) {
                it->num = 99;
            } else {
                it->num = it->num + num;
            }
            return;
        }
    }
    if (num > 99) {
        num = 99;
    }
    it = GetItemAdrsForRetry();
    if (it == NULL) {
        return;
    }
    for (i = 0; i < 0x100; i++, it++) {
        if (it->id == 0) {
            it->id  = (u16) id;
            it->num = num;
            return;
        }
    }
}
