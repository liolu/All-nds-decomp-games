/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[0xEC];
} Work;

void func_0203ed8c(void);
void func_020385c4(void);
void func_02038738(int arg0);
extern Work data_020b4940;

/* CRI: clears the object table. */
void func_02038758(void) {
    func_0203ed8c();
    func_020385c4();
    __builtin__clear(&data_020b4940, sizeof(Work));
    func_02038738(0);
}
