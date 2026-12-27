#include "m2c.h"

extern M2C_UNK data_020e8648;

s32 func_02092390(s32 arg0, s32 arg1) {
    return (arg1 * 0x48) + ((arg0 * 0x1F8) + (s32) &data_020e8648);
}
