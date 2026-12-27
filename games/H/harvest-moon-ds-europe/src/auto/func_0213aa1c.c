#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern N *data_022bf6d8;
extern N *data_022bf6dc;
s32 func_02139834(void);
void func_02139848(s32);
void func_0213aa1c(N *n) {
    s32 e = func_02139834();
    if (data_022bf6d8 == NULL) {
        data_022bf6d8 = n;
        data_022bf6dc = n;
    } else {
        data_022bf6d8->next = n;
        data_022bf6d8       = n;
    }
    n->next = NULL;
    func_02139848(e);
}
