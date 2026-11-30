/* compiler: 1.2/sp2p3 -profile */
extern char *data_ov003_020a9f40[];
extern char data_ov003_020a9fac[];
char *WH_GetWMStateCodeName(unsigned int code) {
    if (code < 0x1b) {
        return data_ov003_020a9f40[code];
    }
    return data_ov003_020a9fac;
}
