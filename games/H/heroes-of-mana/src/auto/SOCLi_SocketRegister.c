#include "m2c.h"

M2C_UNK SOCLi_SocketRegisterList(M2C_UNK *, M2C_UNK);    /* extern */
extern M2C_UNK data_ov123_020e0a70;

void SOCLi_SocketRegister(M2C_UNK arg0) {
    SOCLi_SocketRegisterList(&data_ov123_020e0a70, arg0);
}
