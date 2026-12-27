/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020142b8 -> func_0201403c */
/* func_020142b8: this-adjusting thunk (this -= 48) of the override func_0201403c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0201403c(void);

struct ThunkB0_main_02017c88 {
    virtual void Base0Key();
    char pad[44];
};
struct ThunkB1_main_02017c88 {
    virtual void Target();
};
struct Thunk_main_02017c88 : ThunkB0_main_02017c88, ThunkB1_main_02017c88 {
    virtual void Key();
    void Target();
};

void Thunk_main_02017c88::Key() {}
