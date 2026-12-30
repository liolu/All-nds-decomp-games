/* compiler: 1.2/sp3 */
#include "m2c.h"

void __msl_assertion_failed(void *, void *, int, int);
int ArrayMapBackwards2(int, int, int);
extern u8 data_ov123_020d5410;
extern u8 data_ov123_020d5414;

typedef struct {
    int *items;
    int count;
} L;

int TableMapSafe2(L *a, int b, int c) {
    int i;
    int r;
    if (b == 0) {
        __msl_assertion_failed(&data_ov123_020d5410, &data_ov123_020d5414, 0, 0xD3);
    }
    for (i = 0; i < a->count; i++) {
        r = ArrayMapBackwards2(a->items[i], b, c);
        if (r != 0) {
            return r;
        }
    }
    return 0;
}
