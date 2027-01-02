typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned int DWORD;
typedef unsigned long long QWORD;

typedef struct {
	DWORD type;
	QWORD physical_start;
	QWORD virtual_start;
	QWORD page_count;
	QWORD attribute;
} MEMORY_DESCRIPTOR;

typedef struct {
	MEMORY_DESCRIPTOR* memory_map;
	QWORD memory_map_size;
	QWORD descriptor_size;
	QWORD kernel_physical_address;
	QWORD kernel_virtual_address;
	QWORD kernel_page_count;
} BOOT_INFORMATION;

__attribute__((section(".text.entry")))
void _start(BOOT_INFORMATION* information) {
	__asm__ volatile ("cli");
	while (1) __asm__ volatile ("hlt");
}
