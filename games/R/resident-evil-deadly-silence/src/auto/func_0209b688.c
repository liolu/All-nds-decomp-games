/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef void (*Handler)(void);
extern Handler data_0212067c[];

typedef struct {
    u8 unk_00[0x20];
    u8 kind;
} Gst;
extern Gst data_0213b890;

void func_0209b688(void) {

    data_0212067c[data_0213b890.kind]();
}
