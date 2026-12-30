/* compiler: 1.2/sp2p3 -profile */
extern char *sWmStateCodeNames[];
extern char sNotAvailableName[];
char *WH_GetWMStateCodeName(unsigned int code) {
    if (code < 0x1b) {
        return sWmStateCodeNames[code];
    }
    return sNotAvailableName;
}
