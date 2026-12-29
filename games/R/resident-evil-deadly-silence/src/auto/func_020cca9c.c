/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef void (*Handler)(void);
extern Handler data_02125de8[];

typedef struct {
    u8 unk_00[0x21];
    u8 kind;
} Gst;
extern Gst data_0213b890;

void func_020cca9c(void) {

    data_02125de8[data_0213b890.kind]();
}
