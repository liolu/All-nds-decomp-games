/* compiler: 2.0/sp1p5 */
/* thunkobj: keep func_ov123_020cb7d0 = _ZN15MessageTextPageC1Ev */
/* func_ov123_020cb7d0: constructor of the text table that func_ov123_020cb828 fills from the message file
   (5 texts of 256 characters). Its base class has a destructor. */
#include "m2c.h"

extern "C" {
u16 func_ov123_020cab3c(s32 c);
extern u8 data_ov123_020da264[];
}

struct MessageBlock {
    void *vtable;
    ~MessageBlock();
};

struct MessageTextPage : MessageBlock {
    u16 text[5][256];
    MessageTextPage();
};

MessageTextPage::MessageTextPage() {
    vtable = data_ov123_020da264;
    for (int i = 0; i < 5; i++) {
        text[i][0] = func_ov123_020cab3c(0);
    }
}
