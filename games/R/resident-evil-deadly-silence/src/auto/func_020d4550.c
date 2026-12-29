/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef void (*Handler)(void);
extern Handler data_021266f8[];

typedef struct {
    u8 unk_00[0x20];
    u8 kind;
} Gst;
extern Gst data_0213b890;

void func_020d4550(void) {

    data_021266f8[data_0213b890.kind]();
}
