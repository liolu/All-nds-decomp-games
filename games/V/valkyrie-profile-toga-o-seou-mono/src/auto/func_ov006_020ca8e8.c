/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 key;
    u8 row;
} Key;

typedef struct {
    u16 values[12];
} Row;

extern const Key data_ov006_020ed3da[];
extern const Row data_ov006_020ed524[];

int func_ov006_020ca8e8(int key, u32 column) {
    const Key *entry;
    int row;

    if (column >= 1 && column <= 11) {
        if (key != 0) {
            for (entry = data_ov006_020ed3da;; entry++) {
                row = entry->row;
                if (row == 0) {
                    break;
                }
                if (key == entry->key) {
                    goto found;
                }
            }
        }
        row = 0;
    found:
        if (row == 0) {
            return 0;
        }
        return data_ov006_020ed524[row - 1].values[column];
    }
    return 0;
}
