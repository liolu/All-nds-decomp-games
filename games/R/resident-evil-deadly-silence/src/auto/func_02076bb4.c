/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk0;
    u8 refs;
    u8 unk_02[0x12];
} RefItem;

void func_02076b80(RefItem *);
extern RefItem data_0213c58c[];

void func_02076bb4(u8 *handle) {
    u8 index = *handle;
    RefItem *item;

    *handle = 0;
    if (index != 0) {
        item = &data_0213c58c[index];
        if (item->refs != 0) {
            item->refs--;
            if (item->refs == 0) {
                func_02076b80(item);
            }
        }
    }
}
