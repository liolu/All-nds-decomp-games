/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020106dc -> func_02010280 */
/* func_020106dc: this-adjusting thunk (this -= 4) of the override func_02010280 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02010280(void);

struct ThunkB0_main_020106dc {
    virtual void Base0Key();
};
struct ThunkB1_main_020106dc {
    virtual void Target();
};
struct Thunk_main_020106dc : ThunkB0_main_020106dc, ThunkB1_main_020106dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020106dc::Key() {}
