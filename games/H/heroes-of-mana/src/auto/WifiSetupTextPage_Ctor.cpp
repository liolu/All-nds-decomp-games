/* compiler: 2.0/sp1p5 */
/* thunkobj: keep WifiSetupTextPage_Ctor = _ZN15MessageTextPageC1Ev */
/* WifiSetupTextPage_Ctor: constructor of the text table that WifiSetupTextPage_Deserialize fills from the message file
   (6 pages of 5 texts of 256 characters). Its base class has a destructor. */
#include "m2c.h"

extern "C" {
u16 WifiSetupText_ConvertChar(s32 c);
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
            text[i][j][0] = WifiSetupText_ConvertChar(0);
        }
    }
}
