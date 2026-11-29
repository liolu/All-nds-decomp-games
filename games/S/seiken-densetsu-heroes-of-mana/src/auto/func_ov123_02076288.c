/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02023580(void *, void *, int, int);
int func_ov123_02075ba4(int, int, int);
extern u8 data_ov123_020d5410;
extern u8 data_ov123_020d5414;

typedef struct {
    int *items;
    int count;
} L;

int func_ov123_02076288(L *a, int b, int c) {
    int i;
    int r;
    if (b == 0) {
        func_02023580(&data_ov123_020d5410, &data_ov123_020d5414, 0, 0xD3);
    }
    for (i = 0; i < a->count; i++) {
        r = func_ov123_02075ba4(a->items[i], b, c);
        if (r != 0) {
            return r;
        }
    }
    return 0;
}
