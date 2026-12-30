/* compiler: 1.2/sp2p3 */
int *SOCLi_CreateCommandPacket(void *, int, int);
void SOCLi_ExecCommandPacketInRecvPipe(int, int *);
void SOCLi_ReadCallBack(void);
void SOCLi_ExecReadCommand(int a, int b, int c, int d, int e) {
    int *p = SOCLi_CreateCommandPacket(SOCLi_ReadCallBack, a, 1);
    p[4]   = b;
    p[5]   = c;
    p[6]   = d;
    p[7]   = e;
    SOCLi_ExecCommandPacketInRecvPipe(a, p);
}
