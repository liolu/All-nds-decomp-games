/* compiler: 2.0/sp1p5 */
/* thunkobj: WifiSetupRecord_DeletingDtorThunk -> WifiSetupRecord_DeletingDtor */
/* WifiSetupRecord_DeletingDtorThunk: this-adjusting thunk (this -= 4) of the override WifiSetupRecord_DeletingDtor in the
   vtable of the second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void WifiSetupRecord_DeletingDtor(void);

struct ThunkB0_ov123_020cc920 {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020cc920 {
    virtual void Target();
};
struct Thunk_ov123_020cc920 : ThunkB0_ov123_020cc920, ThunkB1_ov123_020cc920 {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020cc920::Key() {}
