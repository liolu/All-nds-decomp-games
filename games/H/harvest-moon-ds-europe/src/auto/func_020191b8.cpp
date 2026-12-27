/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020191b8 -> func_02018ed0 */
/* func_020191b8: this-adjusting thunk (this -= 48) of the override func_02018ed0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02018ed0(void);

struct ThunkB0_main_02017c98 {
    virtual void Base0Key();
    char pad[44];
};
struct ThunkB1_main_02017c98 {
    virtual void Target();
};
struct Thunk_main_02017c98 : ThunkB0_main_02017c98, ThunkB1_main_02017c98 {
    virtual void Key();
    void Target();
};

void Thunk_main_02017c98::Key() {}
