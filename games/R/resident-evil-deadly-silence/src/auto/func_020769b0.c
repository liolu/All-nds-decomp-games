/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk0;
    u8 refs;
    u8 unk_02[0x12];
} RefItem;

void func_0207697c(RefItem *);
extern RefItem data_0213c08c[];

void func_020769b0(u8 *handle) {
    u8 index = *handle;
    RefItem *item;

    *handle = 0;
    if (index != 0) {
        item = &data_0213c08c[index];
        if (item->refs != 0) {
            item->refs--;
            if (item->refs == 0) {
                func_0207697c(item);
            }
        }
    }
}
