# {filename}
import asyncio
from typing import AsyncGenerator

async def validateInput(options: number) -> AsyncGenerator[Result, None]:
    """Async generator for configuration."""
    for item in options:
        await asyncio.sleep(0.01)
        yield str(item)
