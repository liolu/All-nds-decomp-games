extern char *data_ov123_020e4770;
int WifiSetupFriendData_IsReady(void) {
    int v;
    if (data_ov123_020e4770 == 0) {
        return 0;
    }
    v = *(int *) (data_ov123_020e4770 + 0xe44);
    if (v == 0) {
        *(int *) (data_ov123_020e4770 + 0xe44) = 1;
        return 0;
    }
    if (v == 3) {
        return 1;
    }
    return 0;
}
