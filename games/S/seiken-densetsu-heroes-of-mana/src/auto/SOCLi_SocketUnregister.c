#include "m2c.h"

M2C_UNK SOCLi_SocketUnregisterList(M2C_UNK *, M2C_UNK);    /* extern */
extern M2C_UNK data_ov123_020dbf50;

void SOCLi_SocketUnregister(M2C_UNK arg0) {
    SOCLi_SocketUnregisterList(&data_ov123_020dbf50, arg0);
}
