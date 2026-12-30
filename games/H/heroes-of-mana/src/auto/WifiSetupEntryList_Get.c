#include "m2c.h"

s32 WifiSetupEntryList_Get(s32 arg0, s32 arg1) {
    return (arg1 * 0x28) + (arg0 + 8);
}
