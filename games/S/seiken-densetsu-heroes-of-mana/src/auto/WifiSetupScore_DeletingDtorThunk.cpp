/* compiler: 2.0/sp1p5 */
/* thunkobj: WifiSetupScore_DeletingDtorThunk -> WifiSetupScore_DeletingDtor */
/* WifiSetupScore_DeletingDtorThunk: this-adjusting thunk (this -= 4) of the override WifiSetupScore_DeletingDtor in the vtable
   of the second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its own
   file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void WifiSetupScore_DeletingDtor(void);

struct ThunkB0_ov123_020cc3ac {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020cc3ac {
    virtual void Target();
};
struct Thunk_ov123_020cc3ac : ThunkB0_ov123_020cc3ac, ThunkB1_ov123_020cc3ac {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020cc3ac::Key() {}
