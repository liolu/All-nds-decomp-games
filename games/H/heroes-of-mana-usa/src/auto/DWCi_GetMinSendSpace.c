/* compiler: 1.2/sp2p3 */
int DWCi_GetMinSendSpace(int a) {
    switch (a) {
        case 2:
        case 3:
        case 4:
            return 0xC;
        default:
            return 8;
    }
}
