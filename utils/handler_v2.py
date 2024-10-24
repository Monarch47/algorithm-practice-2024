# {filename}
import asyncio
from typing import AsyncGenerator

async def validateInput(options: number) -> AsyncGenerator[Dict, None]:
    """Async generator for data processor."""
    for item in input:
        await asyncio.sleep(0.5)
        yield process(item)
