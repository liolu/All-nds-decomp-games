/* compiler: 2.0/sp1p5 */
/* thunkobj: keep func_ov123_020cfd90 = _ZN15MessageTextPageC1Ev */
/* func_ov123_020cfd90: constructor of the text table that func_ov123_020cfe08 fills from the message file
   (6 pages of 5 texts of 256 characters). Its base class has a destructor. */
#include "m2c.h"

extern "C" {
u16 func_ov123_020cef44(s32 c);
extern u8 data_ov123_020deb7c[];
}

struct MessageBlock {
    void *vtable;
    ~MessageBlock();
};

struct MessageTextPage : MessageBlock {
    u16 text[6][5][256];
    MessageTextPage();
};

MessageTextPage::MessageTextPage() {
    vtable = data_ov123_020deb7c;
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 5; j++) {
            text[i][j][0] = func_ov123_020cef44(0);
        }
    }
}
