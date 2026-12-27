/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0213b7f0 -> func_021389f8 */
/* func_0213b7f0: this-adjusting thunk (this -= 8) of the override func_021389f8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_021389f8(void);

struct ThunkB0_main_02138634 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02138634 {
    virtual void Target();
};
struct Thunk_main_02138634 : ThunkB0_main_02138634, ThunkB1_main_02138634 {
    virtual void Key();
    void Target();
};

void Thunk_main_02138634::Key() {}
