#include "m2c.h"
#include "ov123_state.h"

void WifiSetupButtonBar_SelectIfNone(s8 button) {
    if (sButtonBar->selected == -1) {
        sButtonBar->selected = button;
    }
}
