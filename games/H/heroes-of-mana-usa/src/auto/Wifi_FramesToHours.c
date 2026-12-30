unsigned Wifi_FramesToHours(unsigned a) {
    int r = a / 3600 / 60;
    if (r > 99) {
        r = 99;
    }
    return r;
}
