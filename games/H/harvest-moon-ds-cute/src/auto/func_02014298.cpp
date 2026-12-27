/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02014298 -> func_02014050 */
/* func_02014298: this-adjusting thunk (this -= 48) of the override func_02014050 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02014050(void);

struct ThunkB0_main_02017c68 {
    virtual void Base0Key();
    char pad[44];
};
struct ThunkB1_main_02017c68 {
    virtual void Target();
};
struct Thunk_main_02017c68 : ThunkB0_main_02017c68, ThunkB1_main_02017c68 {
    virtual void Key();
    void Target();
};

void Thunk_main_02017c68::Key() {}
