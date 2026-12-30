#include "m2c.h"

s32 WifiSetupEntryList_Get(s32 self, s32 index) {
    return (index * 0x28) + (self + 8);
}
