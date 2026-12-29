/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xB8];
    void *handle;
} Manager;

extern Manager data_0213b2b4;
extern u8 data_0213b3ac[];
void func_020f3224(void *heap, void *ptr);

void func_02077f30(void) {
    void *handle = data_0213b2b4.handle;

    if (handle != NULL) {
        data_0213b2b4.handle = NULL;
        func_020f3224(data_0213b3ac, handle);
    }
}
