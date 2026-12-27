/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02019168 -> func_02018f00 */
/* func_02019168: this-adjusting thunk (this -= 48) of the override func_02018f00 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02018f00(void);

struct ThunkB0_main_02017c48 {
    virtual void Base0Key();
    char pad[44];
};
struct ThunkB1_main_02017c48 {
    virtual void Target();
};
struct Thunk_main_02017c48 : ThunkB0_main_02017c48, ThunkB1_main_02017c48 {
    virtual void Key();
    void Target();
};

void Thunk_main_02017c48::Key() {}
